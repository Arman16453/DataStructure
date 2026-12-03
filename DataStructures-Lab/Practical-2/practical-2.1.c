#include <stdio.h>
#define MAX 5

int q[MAX], front = -1, rear = -1;

void insert(int v)
{
    if (rear == MAX - 1)
        printf("Queue Overflow!\n");
    else {
        if (front == -1) front = 0;
        q[++rear] = v;
        printf("%d inserted\n", v);
    }
}

void delete()
{
    if (front == -1)
        printf("Queue Underflow!\n");
    else {
        printf("%d deleted\n", q[front++]);
        if (front > rear) front = rear = -1;
    }
}

void display()
{
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue: ");
    for (int i = front; i <= rear; i++)
        printf("%d ", q[i]);
    printf("\n");
}

int main()
{
    int ch, v;
    do {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Value: "); scanf("%d", &v); insert(v); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (ch != 4);
    return 0;
}
