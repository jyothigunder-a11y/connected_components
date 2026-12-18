#include <stdio.h>
#define MAX 20
int adj[MAX][MAX], visited[MAX], n;
void dfs(int v) {
    visited[v] = 1; printf("%d ", v);
    for (int i = 0; i < n; i++)
        if (adj[v][i] && !visited[i]) dfs(i);
}
int main() {
    int edges, u, v, components = 0;
    printf("Enter number of vertices (max 20): "); scanf("%d", &n);
    printf("Enter number of edges: "); scanf("%d", &edges);
    printf("Enter each edge as two vertices (u v):\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            components++;
            printf("Component %d: ", components);
            dfs(i); printf("\n");
        }
    }
    printf("Number of connected components: %d\n", components);
    if (components == 1) printf("The graph is CONNECTED\n");
    else printf("The graph is NOT CONNECTED\n");
    return 0;
}