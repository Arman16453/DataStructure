#include <stdio.h>
#define N 10

int main()
{
    int h[N], n, x, i, k;
    for (i = 0; i < N; i++)
        h[i] = -1;
    printf("How many keys (max %d): ", N);
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &x);
        k = x % N;
        while (h[k] != -1) k = (k + 1) % N;
        h[k] = x;
    }
    for (i = 0; i < N; i++)
        if (h[i] == -1) printf("%d:empty\n", i);
        else printf("%d:%d\n", i, h[i]);
    return 0;
}
