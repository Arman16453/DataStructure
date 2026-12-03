#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
} *last = NULL;

void insend(int x)
{
    struct node *p = malloc(sizeof *p);
    p->info = x;
    if (!last) p->next = p;
    else {
        p->next = last->next;
        last->next = p;
    }
    last = p;
}

void display()
{
    struct node *t = last->next;
    do {
        printf("%d->", t->info);
        t = t->next;
    } while (t != last->next);
    printf("(first)\n");
}

int main()
{
    int n, x;
    printf("How many nodes: ");
    scanf("%d", &n);
    while (n--) {
        printf("Value: ");
        scanf("%d", &x);
        insend(x);
    }
    display();
    return 0;
}
