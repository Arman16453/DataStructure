#include <stdio.h>

int a[10][10], vis[10], q[10], n;

void dfs(int v)
{
    int i;
    vis[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++)
        if (a[v][i] && !vis[i])
            dfs(i);
}

void bfs(int s)
{
    int f = 0, r = 0, v, i;
    vis[s] = 1;
    q[r++] = s;
    while (f < r) {
        v = q[f++];
        printf("%d ", v);
        for (i = 0; i < n; i++)
            if (a[v][i] && !vis[i]) {
                vis[i] = 1;
                q[r++] = i;
            }
    }
}

int main()
{
    int e, u, v, s, i;
    printf("Vertices, edges: ");
    scanf("%d %d", &n, &e);
    for (i = 0; i < e; i++) {
        printf("Edge (u v): ");
        scanf("%d %d", &u, &v);
        a[u][v] = a[v][u] = 1;
    }
    printf("Start vertex: ");
    scanf("%d", &s);
    printf("DFS: ");
    dfs(s);
    for (i = 0; i < n; i++) vis[i] = 0;
    printf("\nBFS: ");
    bfs(s);
    printf("\n");
    return 0;
}
