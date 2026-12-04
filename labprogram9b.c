
#include <stdio.h>

int a[10][10], vis[10];
int n, count = 0;

void dfs(int v)
{
    int i;

    vis[v] = 1;
    count++;

    for(i = 0; i < n; i++)
    {
        if(a[v][i] == 1 && vis[i] == 0)
        {
            dfs(i);
        }
    }
}

int main()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    dfs(0);

    if(count == n)
        printf("Graph is connected\n");
    else
        printf("Graph is not connected\n");

    return 0;
}
