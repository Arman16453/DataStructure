#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
} *head = NULL;

void insertEnd(int v)
{
    struct node *n = malloc(sizeof *n), *p = head;
    n->data = v;
    n->next = NULL;
    if (!head) {
        n->prev = NULL;
        head = n;
        return;
    }
    while (p->next) p = p->next;
    p->next = n;
    n->prev = p;
}

void deleteBefore(int pos)
{
    struct node *p = head, *t;
    for (int i = 1; p && i < pos; i++)
        p = p->next;
    if (!p || !p->prev) {
        printf("Invalid position\n");
        return;
    }
    t = p->prev;
    printf("%d deleted\n", t->data);
    if (t->prev) t->prev->next = p;
    else head = p;
    p->prev = t->prev;
    free(t);
}

void display()
{
    for (struct node *p = head; p; p = p->next)
        printf("%d<->", p->data);
    printf("NULL\n");
}

int main()
{
    int n, v, pos;
    printf("How many nodes? ");
    scanf("%d", &n);
    while (n--) {
        printf("Value: ");
        scanf("%d", &v);
        insertEnd(v);
    }
    display();
    printf("Delete the node before position: ");
    scanf("%d", &pos);
    deleteBefore(pos);
    display();
    return 0;
}
