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

void deleteLast()
{
    struct node *p = head;
    if (!head) {
        printf("List is empty\n");
        return;
    }
    while (p->next) p = p->next;
    printf("%d deleted\n", p->data);
    if (p->prev) p->prev->next = NULL;
    else head = NULL;
    free(p);
}

void display()
{
    for (struct node *p = head; p; p = p->next)
        printf("%d<->", p->data);
    printf("NULL\n");
}

int main()
{
    int n, v;
    printf("How many nodes? ");
    scanf("%d", &n);
    while (n--) {
        printf("Value: ");
        scanf("%d", &v);
        insertEnd(v);
    }
    display();
    deleteLast();
    display();
    return 0;
}
