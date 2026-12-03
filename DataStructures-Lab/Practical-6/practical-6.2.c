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

void inorder(struct node *t)
{
    if (t) {
        inorder(t->l);
        printf("%d ", t->d);
        inorder(t->r);
    }
}

void preorder(struct node *t)
{
    if (t) {
        printf("%d ", t->d);
        preorder(t->l);
        preorder(t->r);
    }
}

void postorder(struct node *t)
{
    if (t) {
        postorder(t->l);
        postorder(t->r);
        printf("%d ", t->d);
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
    printf("\nInorder: ");
    inorder(root);
    printf("\nPre-order: ");
    preorder(root);
    printf("\nPost-order: ");
    postorder(root);
    printf("\n");
    return 0;
}
