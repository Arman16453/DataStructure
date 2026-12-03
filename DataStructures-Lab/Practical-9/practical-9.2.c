#include <stdio.h>

void ms(int a[], int l, int h)
{
    int b[50], m, i, j, k;
    if (l >= h) return;
    m = (l + h) / 2;
    ms(a, l, m);
    ms(a, m + 1, h);
    for (i = l, j = m + 1, k = l; k <= h; k++)
        b[k] = (j > h || (i <= m && a[i] <= a[j]))
               ? a[i++] : a[j++];
    for (k = l; k <= h; k++) a[k] = b[k];
}

int main()
{
    int a[50], n, i;
    printf("Size: ");
    scanf("%d", &n);
    printf("Elements: ");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    ms(a, 0, n - 1);
    printf("Sorted: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
