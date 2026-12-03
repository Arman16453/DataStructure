#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
} *head = NULL;

struct node *getnode(int x)
{
    struct node *p = (struct node *)malloc(sizeof(struct node));
    p->info = x;
    p->next = NULL;
    return p;
}

void insfront(int x)
{
    struct node *p = getnode(x);
    p->next = head;
    head = p;
}

void insend(int x)
{
    struct node *p = getnode(x), *t = head;
    if (!head) {
        head = p;
        return;
    }
    while (t->next)
        t = t->next;
    t->next = p;
}

void insord(int x)
{
    struct node *p = getnode(x), *t = head;
    if (!head || x < head->info) {
        p->next = head;
        head = p;
        return;
    }
    while (t->next && t->next->info < x)
        t = t->next;
    p->next = t->next;
    t->next = p;
}

void delfirst()
{
    struct node *t = head;
    if (!head) {
        printf("List empty\n");
        return;
    }
    head = head->next;
    free(t);
}

void delps(int pos)
{
    struct node *t = head, *q;
    int i;
    if (pos < 1 || !head) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        delfirst();
        return;
    }
    for (i = 1; i < pos - 1 && t->next; i++)
        t = t->next;
    if (!t->next) {
        printf("Invalid position\n");
        return;
    }
    q = t->next;
    t->next = q->next;
    free(q);
}

void display()
{
    struct node *t = head;
    while (t) {
        printf("%d->", t->info);
        t = t->next;
    }
    printf("NULL\n");
}

int main()
{
    int ch, x, pos;
    do {
        printf("\n1.Ins front 2.Insend 3.Ins order\n4.Delfirst 5.Del before pos 6.Del after pos\n7.Display 0.Exit\nchoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Value: "); scanf("%d", &x); insfront(x); break;
            case 2: printf("Value: "); scanf("%d", &x); insend(x); break;
            case 3: printf("Value: "); scanf("%d", &x); insord(x); break;
            case 4: delfirst(); break;
            case 5: printf("Position: "); scanf("%d", &pos);
                    delps(pos - 1); break;
            case 6: printf("Position: "); scanf("%d", &pos);
                    delps(pos + 1); break;
            case 7: display(); break;
        }
    } while (ch != 0);
    return 0;
}
