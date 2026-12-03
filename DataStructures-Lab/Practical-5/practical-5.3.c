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
    struct node *t;
    if (!L) {
        printf("Empty\n");
        return;
    }
    t = L->n;
    do {
        printf("%d ", t->d);
        t = t->n;
    } while (t != L->n);
    printf("\n");
}

int main()
{
    int n, x;
    struct node *f;
    printf("Nodes: ");
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &x);
        add(x);
    }
    f = L->n;
    if (f == L) L = NULL;
    else L->n = f->n;
    free(f);
    show();
    return 0;
}
