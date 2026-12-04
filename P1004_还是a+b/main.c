#include <stdio.h>

#define MAXN 20

int graph[MAXN][MAXN];
int visited[MAXN] = {0};
int n;
int first = 1;

void BFS(int v)
{
    int queue[MAXN];
    int front = 0, rear = 0;
    int u, i;

    visited[v] = 1;
    queue[rear++] = v;

    while (front < rear)
    {
        u = queue[front++];

        if (!first)
            printf(" ");

        printf("%d", u);
        first = 0;

        for (i = 0; i < n; i++)
        {
            if (graph[u][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

int main(void)
{
    int i, j;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            BFS(i);
        }
    }

    printf("\n");

    return 0;
}
