#include <stdio.h>

int main()
{
    int a[50], n, key, i;
    printf("Size: ");
    scanf("%d", &n);
    printf("Elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Search key: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
        if (a[i] == key) {
            printf("Found at position %d\n", i + 1);
            return 0;
        }
    printf("Not Found\n");
    return 0;
}
