/* Program : Prim's Algorithm (Minimum Spanning Tree)
   Idea    : 1) Start from vertex 0.
             2) Every time, pick the cheapest edge that connects a vertex
                already in the tree to a vertex not yet in the tree.
             3) Repeat until all vertices are in the tree.
   key[i]    = cheapest known edge weight to connect vertex i to the tree
   parent[i] = the tree vertex which gives that cheapest edge */
#include <stdio.h>
#define MAX 20
#define INF 9999               /* a very big number meaning "infinity" */

int graph[MAX][MAX];           /* adjacency matrix: graph[i][j] = weight (0 = no edge) */

int main() {
    int V, i, j, count, u, v, min;
    int total = 0;
    int key[MAX], parent[MAX], inTree[MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &V);
    printf("Enter adjacency matrix (0 means no edge):\n");
    for (i = 0; i < V; i++)
        for (j = 0; j < V; j++)
            scanf("%d", &graph[i][j]);

    /* Initially no vertex is in the tree and all keys are infinity */
    for (i = 0; i < V; i++) {
        key[i] = INF;
        inTree[i] = 0;
    }
    key[0] = 0;                /* start from vertex 0 */
    parent[0] = -1;            /* vertex 0 is the root, it has no parent */

    for (count = 0; count < V; count++) {
        /* Step 1: choose the vertex NOT in the tree having the smallest key */
        min = INF;
        u = -1;
        for (i = 0; i < V; i++) {
            if (inTree[i] == 0 && key[i] < min) {
                min = key[i];
                u = i;
            }
        }
        if (u == -1) {                 /* no vertex can be reached */
            printf("Graph is not connected.\n");
            return 0;
        }
        inTree[u] = 1;                 /* add u to the tree */

        /* Step 2: update the keys of the neighbours of u */
        for (v = 0; v < V; v++) {
            if (graph[u][v] != 0 && inTree[v] == 0 && graph[u][v] < key[v]) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    /* Print the edges of the tree */
    printf("\nEdges in the Minimum Spanning Tree:\n");
    for (i = 1; i < V; i++) {
        printf("%d - %d  (weight %d)\n", parent[i], i, graph[i][parent[i]]);
        total = total + graph[i][parent[i]];
    }
    printf("Total weight of MST = %d\n", total);
    return 0;
}
