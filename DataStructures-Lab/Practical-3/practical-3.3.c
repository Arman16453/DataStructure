#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
} *f = NULL, *r = NULL;

void enq(int x)
{
    struct node *p = malloc(sizeof *p);
    p->info = x;
    p->next = NULL;
    if (!r) f = r = p;
    else {
        r->next = p;
        r = p;
    }
}

void deq()
{
    struct node *t = f;
    if (!f) {
        printf("Underflow\n");
        return;
    }
    printf("Deleted: %d\n", f->info);
    f = f->next;
    if (!f) r = NULL;
    free(t);
}

int main()
{
    int ch, x;
    struct node *t;
    do {
        printf("\n1.Enqueue 2.Dequeue 3.Show 0.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Value: ");
            scanf("%d", &x);
            enq(x);
        }
        else if (ch == 2) deq();
        else if (ch == 3) {
            for (t = f; t; t = t->next)
                printf("%d ", t->info);
            printf("\n");
        }
    } while (ch);
    return 0;
}
