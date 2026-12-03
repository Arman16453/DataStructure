#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
} *top = NULL;

void push(int x)
{
    struct node *p = malloc(sizeof *p);
    p->info = x;
    p->next = top;
    top = p;
}

void pop()
{
    struct node *t = top;
    if (!top) {
        printf("Underflow\n");
        return;
    }
    printf("popped: %d\n", top->info);
    top = top->next;
    free(t);
}

int main()
{
    int ch, x;
    struct node *t;
    do {
        printf("\n1.Push 2.Pop 3.Show 0.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Value: ");
            scanf("%d", &x);
            push(x);
        }
        else if (ch == 2) pop();
        else if (ch == 3) {
            for (t = top; t; t = t->next)
                printf("%d\n", t->info);
        }
    } while (ch);
    return 0;
}
