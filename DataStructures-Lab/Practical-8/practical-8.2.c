#include <stdio.h>

int main()
{
    int a[50], n, key, i, lo, hi, mid;
    printf("Size: ");
    scanf("%d", &n);
    printf("Sorted elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Search key: ");
    scanf("%d", &key);
    lo = 0; hi = n - 1;
    while (lo <= hi) {
        mid = (lo + hi) / 2;
        if (a[mid] == key) {
            printf("Found at position %d\n", mid + 1);
            return 0;
        }
        else if (a[mid] < key)
            lo = mid + 1;
        else hi = mid - 1;
    }
    printf("Not Found\n");
    return 0;
}
