#include <stdio.h>

int main()
{
    int a[2][2], b[2][2], i, j, k, s[2][2], d[2][2], m[2][2];
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            s[i][j] = a[i][j] + b[i][j];
            d[i][j] = a[i][j] - b[i][j];
            m[i][j] = 0;
            for (k = 0; k < 2; k++)
                m[i][j] += a[i][k] * b[k][j];
        }
    }
    printf("Addition:\n");
    for (i = 0; i < 2; i++, printf("\n"))
        for (j = 0; j < 2; j++)
            printf("%d ", s[i][j]);
    printf("Subtraction:\n");
    for (i = 0; i < 2; i++, printf("\n"))
        for (j = 0; j < 2; j++)
            printf("%d ", d[i][j]);
    printf("Multiplication:\n");
    for (i = 0; i < 2; i++, printf("\n"))
        for (j = 0; j < 2; j++)
            printf("%d ", m[i][j]);
    return 0;
}
