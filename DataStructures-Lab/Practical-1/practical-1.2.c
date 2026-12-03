#include <stdio.h>
#define MAX 5

int s[MAX], top = -1;

void push(int v)
{
    if (top == MAX - 1)
        printf("Stack Overflow!\n");
    else {
        s[++top] = v;
        printf("%d pushed\n", v);
    }
}

void pop()
{
    if (top == -1)
        printf("Stack Underflow!\n");
    else
        printf("%d popped\n", s[top--]);
}

void peep(int i)
{
    if (i < 1 || i > top + 1)
        printf("Invalid position\n");
    else
        printf("Element at position %d = %d\n", i, s[top - i + 1]);
}

void change(int i, int v)
{
    if (i < 1 || i > top + 1)
        printf("Invalid position\n");
    else {
        s[top - i + 1] = v;
        printf("Position %d changed to %d\n", i, v);
    }
}

void display()
{
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }
    for (int i = top; i >= 0; i--)
        printf("| %d |\n", s[i]);
}

int main()
{
    int ch, v, p;
    do {
        printf("\n1.PUSH 2.POP 3.PEEP 4.CHANGE 5.DISPLAY 6.EXIT\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Value: "); scanf("%d", &v); push(v); break;
            case 2: pop(); break;
            case 3: printf("Position: "); scanf("%d", &p); peep(p); break;
            case 4: printf("Position and value: ");
                    scanf("%d %d", &p, &v); change(p, v);
                    break;
            case 5: display(); break;
            case 6: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (ch != 6);
    return 0;
}
