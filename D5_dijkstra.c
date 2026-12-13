/* Program : Dijkstra's Algorithm (Shortest path from one source vertex)
   Idea    : 1) Distance of the source is 0, all others are infinity.
             2) Pick the unvisited vertex with the smallest distance (call it u).
             3) For every neighbour v of u, check if going through u is shorter:
                if dist[u] + weight(u,v) < dist[v], update dist[v].
             4) Mark u as visited and repeat. */
#include <stdio.h>
#define MAX 20
#define INF 9999               /* a very big number meaning "infinity" */

int graph[MAX][MAX];           /* adjacency matrix (0 = no edge) */

int main() {
    int V, src, i, j, count, u, v, min;
    int dist[MAX];             /* dist[i] = shortest distance from src to i */
    int visited[MAX];          /* 1 if the shortest distance of the vertex is final */

    printf("Enter number of vertices: ");
    scanf("%d", &V);
    printf("Enter adjacency matrix (0 means no edge):\n");
    for (i = 0; i < V; i++)
        for (j = 0; j < V; j++)
            scanf("%d", &graph[i][j]);
    printf("Enter source vertex: ");
    scanf("%d", &src);

    /* Step 1: set initial values */
    for (i = 0; i < V; i++) {
        dist[i] = INF;
        visited[i] = 0;
    }
    dist[src] = 0;

    for (count = 0; count < V; count++) {
        /* Step 2: pick the unvisited vertex with the smallest distance */
        min = INF;
        u = -1;
        for (i = 0; i < V; i++) {
            if (visited[i] == 0 && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        }
        if (u == -1)                   /* remaining vertices are not reachable */
            break;
        visited[u] = 1;

        /* Step 3: update distances of the neighbours of u */
        for (v = 0; v < V; v++) {
            if (graph[u][v] != 0 && visited[v] == 0 && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
        }
    }

    /* Print the result */
    printf("\nShortest distances from vertex %d:\n", src);
    printf("Vertex\tDistance\n");
    for (i = 0; i < V; i++) {
        if (dist[i] == INF)
            printf("%d\tNot reachable\n", i);
        else
            printf("%d\t%d\n", i, dist[i]);
    }
    return 0;
}
