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
    struct node *t, *q;
    printf("Nodes: ");
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &x);
        add(x);
    }
    printf("Position: ");
    scanf("%d", &pos);
    t = L->n;
    for (i = 1; i < pos; i++)
        t = t->n;
    q = t->n;
    t->n = q->n;
    if (q == L) L = t;
    free(q);
    show();
    return 0;
}
