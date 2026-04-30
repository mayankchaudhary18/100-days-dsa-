#include <stdio.h>
#include <stdbool.h>

#define MAX 1000

int adj[MAX][MAX];
int visited[MAX];
int n;
bool cycle = false;

void dfs(int node, int parent) {
    visited[node] = 1;

    for (int i = 0; i < n; i++) {
        if (adj[node][i]) {
            if (!visited[i]) {
                dfs(i, node);
            }
            else if (i != parent) {
                cycle = true;
            }
        }
    }
}

int main() {
    int e;
    scanf("%d %d", &n, &e);

    for (int i = 0; i < e; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            dfs(i, -1);
        }
    }

    if (cycle)
        printf("YES");
    else
        printf("NO");

    return 0;
}