#include <stdio.h>
#include <stdlib.h>

struct node {
    int d;
    struct node *n;
} *L = NULL;

void add(int x)
{
    struct node *p = malloc(sizeof *p);
    p->d = x;
    if (L) {
        p->n = L->n;
        L->n = p;
    }
    else p->n = p;
    L = p;
}

void show()
{
    struct node *t = L->n;
    do {
        printf("%d ", t->d);
        t = t->n;
    } while (t != L->n);
    printf("\n");
}

int main()
{
    int n, x, pos, i;
    struct node *t, *p;
    printf("Nodes: ");
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &x);
        add(x);
    }
    printf("Position,value: ");
    scanf("%d %d", &pos, &x);
    t = L;
    for (i = 1; i < pos; i++)
        t = t->n;
    p = malloc(sizeof *p);
    p->d = x;
    p->n = t->n;
    t->n = p;
    show();
    return 0;
}
