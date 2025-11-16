#include <stdio.h>

#define MAX 5   
// maximum number of vertices, define is used for declaring a constant value

int visited_node[MAX]; //array for storing visited node

// Recursive DFS function -> to understand check the recursive slide provided on classroom

void DFS(int graph[MAX][MAX], int total, int vertex) {
    
    printf("%d ", vertex);   // print current vertex
    // 1 -> visited , 0 -> not visited
    // mark it as visited 
    visited_node[vertex] = 1;     

    // Visit all connected vertices
    int i;
    for (i = 0; i < total; i++) {
        if (graph[vertex][i] == 1 && visited_node[i] == 0) {
            DFS(graph, total, i);
        }
    }
}

int main() {
    int i;

    // adjacency matrix -> 5 vertices/nodes
    int graph[MAX][MAX] = {
        //0  1  2  3  4
        { 0, 1, 1, 0, 0 },  // vertex 0 connected to 1, 2
        { 1, 0, 1, 1, 0 },  // vertex 1 connected to 0, 2, 3
        { 1, 1, 0, 0, 1 },  // vertex 2 connected to 0, 1, 4
        { 0, 1, 0, 0, 1 },  // vertex 3 connected to 1, 4
        { 0, 0, 1, 1, 0 }   // vertex 4 connected to 2, 3
    };
/* Graph representation     
          (0)
         /   \
       (1)---(2)
        |     |
        |     |
       (3)---(4)      */

    int total = 5;    // total vertices
    int start = 0;    // starting vertex, node

    // Initially visited node are 0 -> [0 0 0 0 0]
    for (i = 0; i < total; i++)
        visited_node[i] = 0;
    // 1 -> visited , 0 -> not visited

    printf("DFS Traversal (Source node %d): ", start);
    DFS(graph, total, start);   

    return 0;
}

