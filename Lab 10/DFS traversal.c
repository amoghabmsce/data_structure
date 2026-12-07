#include <stdio.h>

#define MAX 20

int adj[MAX][MAX], visited[MAX], n;

void dfs(int v) {
    visited[v] = 1;
    for (int i = 0; i < n; i++) {
        if (adj[v][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}

int main() {
    int count = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    dfs(0);

    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            count++;
        }
    }

    if (count == n) {
        printf("The graph is connected.\n");
    } else {
        printf("The graph is NOT connected.\n");
    }

    return 0;
}

