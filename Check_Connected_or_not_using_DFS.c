
#include <stdio.h>
#define MAX 20

int graph[MAX][MAX], visited[MAX];
int n;

void DFS(int vertex)
{
    int i;
    visited[vertex] = 1;

    for(i = 0; i < n; i++){
        if(graph[vertex][i] == 1 && visited[i] == 0){
            DFS(i);
        }
    }
}

int main()
{
    int i, j;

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

    for(i = 0; i < n; i++)
        visited[i] = 0;

    DFS(0);

    for(i = 0; i < n; i++){
        if(visited[i] == 0){
            printf("Graph is NOT CONNECTED");
            return 0;
        }
    }

    printf("Graph is CONNECTED");

    return 0;
}
