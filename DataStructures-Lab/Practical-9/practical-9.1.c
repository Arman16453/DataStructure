#include <stdio.h>

void qs(int a[], int l, int h)
{
    int i = l, j, t;
    if (l >= h) return;
    for (j = l; j < h; j++)
        if (a[j] < a[h]) {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
        }
    t = a[i]; a[i] = a[h]; a[h] = t;
    qs(a, l, i - 1);
    qs(a, i + 1, h);
}

int main()
{
    int a[50], n, i;
    printf("Size: ");
    scanf("%d", &n);
    printf("Elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    qs(a, 0, n - 1);
    printf("Sorted: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
