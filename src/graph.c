#include <stdio.h>
#include "graph.h"

#define MAX 20

static int graph[MAX][MAX];
static int n;

static void BFS(int start) {
    int visited[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS: ");

    while (front < rear) {
        int v = queue[front++];
        printf("%d ", v);

        for (int i = 0; i < n; i++) {
            if (graph[v][i] && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    printf("\n");
}

static void DFS(int v, int visited[]) {
    visited[v] = 1;
    printf("%d ", v);

    for (int i = 0; i < n; i++) {
        if (graph[v][i] && !visited[i])
            DFS(i, visited);
    }
}

void graph_menu(void) {
    int edges, u, v, start, directed;
    int visited[MAX] = {0};

    printf("Number of vertices (1-20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            graph[i][j] = 0;

    printf("Directed graph? (1=yes, 0=no): ");
    if (scanf("%d", &directed) != 1) return;

    printf("Number of edges: ");
    if (scanf("%d", &edges) != 1 ||
        edges < 0 || edges > n * n)
        return;

    printf("Enter edges (from to), vertices 0 to %d:\n", n - 1);

    for (int i = 0; i < edges; i++) {
        if (scanf("%d %d", &u, &v) != 2)
            return;

        if (u < 0 || u >= n || v < 0 || v >= n) {
            printf("Invalid edge. Try again.\n");
            i--;
            continue;
        }

        graph[u][v] = 1;

        if (!directed)
            graph[v][u] = 1;
    }

    printf("Starting vertex: ");
    if (scanf("%d", &start) != 1 ||
        start < 0 || start >= n)
        return;

    BFS(start);

    printf("DFS: ");
    DFS(start, visited);
    printf("\n");
}