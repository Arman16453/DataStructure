#include <stdio.h>

int main()
{
    FILE *fp;
    char s[50];
    int id;
    fp = fopen("data.txt", "w");
    fprintf(fp, "101 Amit\n102 Riya\n");
    fclose(fp);
    fp = fopen("data.txt", "r");
    while (fscanf(fp, "%d %s", &id, s) == 2)
        printf("ID:%d Name:%s\n", id, s);
    fclose(fp);
    return 0;
}
