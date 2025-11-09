#include <stdio.h>
#define MAX 5

int visited[MAX];

void DFS(int graph[MAX][MAX], int total, int vertex) {
    int i;

    printf("%d ", vertex);
    visited[vertex] = 1;


    for (i = 0; i < total; i++) {
        if (graph[vertex][i] == 1 && visited[i] == 0) {
            DFS(graph, total, i);
        }
    }
}

int main() {
    int graph[MAX][MAX] = {

        { 0, 1, 1, 0, 0 },  // vertex 0 connected to 1, 2
        { 1, 0, 1, 1, 0 },  // vertex 1 connected to 0, 2, 3
        { 1, 1, 0, 0, 1 },  // vertex 2 connected to 0, 1, 4
        { 0, 1, 0, 0, 1 },  // vertex 3 connected to 1, 4
        { 0, 0, 1, 1, 0 }   // vertex 4 connected to 2, 3
    };

    int total = 5;
    int start = 0;
    int i;


    for (i = 0; i < total; i++)
        visited[i] = 0;

    printf("DFS Traversal (Source node %d): ", start);
    DFS(graph, total, start);
    printf("\n");

    return 0;
}
