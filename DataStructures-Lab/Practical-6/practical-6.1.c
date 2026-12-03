#include <stdio.h>
#include <stdlib.h>

struct node {
    int d;
    struct node *l, *r;
};

struct node *insert(struct node *t, int x)
{
    if (!t) {
        t = malloc(sizeof *t);
        t->d = x;
        t->l = t->r = NULL;
    }
    else if (x < t->d) t->l = insert(t->l, x);
    else t->r = insert(t->r, x);
    return t;
}

void show(struct node *t)
{
    if (t) {
        show(t->l);
        printf("%d ", t->d);
        show(t->r);
    }
}

int main()
{
    struct node *root = NULL;
    int n, x;
    printf("Nodes: ");
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &x);
        root = insert(root, x);
    }
    printf("BST created: ");
    show(root);
    printf("\n");
    return 0;
}
