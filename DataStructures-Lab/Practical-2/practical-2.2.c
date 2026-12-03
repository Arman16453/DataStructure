#include <stdio.h>
#define MAX 5

int q[MAX], front = 0, n = 0;

int main()
{
    int ch, v;
    do {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Value: ");
            scanf("%d", &v);
            if (n == MAX)
                printf("Circular Queue Overflow!\n");
            else {
                q[(front + n) % MAX] = v;
                n++;
                printf("%d inserted\n", v);
            }
        } else if (ch == 2) {
            if (n == 0)
                printf("Circular Queue Underflow!\n");
            else {
                printf("%d deleted\n", q[front]);
                front = (front + 1) % MAX;
                n--;
            }
        } else if (ch == 3) {
            if (n == 0)
                printf("Circular Queue is empty\n");
            else {
                printf("Circular Queue: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", q[(front + i) % MAX]);
                printf("\n");
            }
        } else if (ch != 4)
            printf("Invalid choice!\n");
    } while (ch != 4);
    return 0;
}
