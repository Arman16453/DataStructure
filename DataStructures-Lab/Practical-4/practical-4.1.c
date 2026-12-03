#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
} *head = NULL;

void insertFront(int v)
{
    struct node *n = malloc(sizeof *n);
    n->data = v;
    n->prev = NULL;
    n->next = head;
    if (head) head->prev = n;
    head = n;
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
        insertFront(v);
    }
    display();
    return 0;
}
