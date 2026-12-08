
#include <stdio.h>

#define MAX 100

int graph[MAX][MAX], visited[MAX];
int queue[MAX];
int n = 7;
int front = 0, rear = -1;

void BFS(int start)
{
    int i, current;

    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS Traversal: ");

    while(front <= rear)
    {
        current = queue[front++];

        printf("%d ", current);

        for(i = 0; i < n; i++){
            if(graph[current][i] == 1 && visited[i] == 0){
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}

int main()
{
    int i, start;

    int adj[7][7] =
    {
        {0,1,0,1,0,0,0},
        {1,0,1,1,0,1,1},
        {0,1,0,1,1,1,0},
        {1,1,1,0,1,0,0},
        {0,0,1,1,0,0,1},
        {0,1,1,0,0,0,0},
        {0,1,0,0,1,0,0}
    };

    for(i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            graph[i][j] = adj[i][j];
        }
    }

    printf("Enter starting vertex (0 to %d): ", n-1);
    scanf("%d", &start);

    if(start < 0 || start >= n)
    {
        printf("Invalid starting vertex!");
        return 1;
    }

    for(i = 0; i < n; i++)
        visited[i] = 0;

    BFS(start);

    return 0;
}
