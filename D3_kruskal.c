/* Program : Kruskal's Algorithm (Minimum Spanning Tree)
   Idea    : 1) Sort all edges by weight (smallest first).
             2) Pick the edges one by one.
             3) Take an edge only if it does NOT form a cycle.
             4) Stop when we have (V - 1) edges.
   Cycle check : parent[] array. Vertices having the same "leader" are
                 already connected, so joining them again makes a cycle. */
#include <stdio.h>
#define MAX 20

struct Edge {
    int u, v, w;               /* edge between u and v with weight w */
};

struct Edge edges[100];        /* list of all edges */
int parent[MAX];               /* parent[i] = leader of vertex i's group */

/* Find the leader of the group of vertex x */
int find(int x) {
    while (parent[x] != x)
        x = parent[x];
    return x;
}

int main() {
    int V, E, i, j;
    int count = 0;             /* number of edges selected so far */
    int total = 0;             /* total weight of the MST */
    int a, b;
    struct Edge temp;

    printf("Enter number of vertices: ");
    scanf("%d", &V);
    printf("Enter number of edges: ");
    scanf("%d", &E);
    printf("Enter each edge as: source destination weight (vertices start from 0)\n");
    for (i = 0; i < E; i++) {
        printf("Edge %d: ", i + 1);
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }

    /* Step 1: sort edges by weight using bubble sort */
    for (i = 0; i < E - 1; i++) {
        for (j = 0; j < E - i - 1; j++) {
            if (edges[j].w > edges[j + 1].w) {
                temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }

    /* In the beginning every vertex is its own leader */
    for (i = 0; i < V; i++)
        parent[i] = i;

    /* Step 2: pick edges one by one */
    printf("\nEdges in the Minimum Spanning Tree:\n");
    for (i = 0; i < E && count < V - 1; i++) {
        a = find(edges[i].u);          /* leader of u */
        b = find(edges[i].v);          /* leader of v */
        if (a != b) {                  /* different groups -> no cycle */
            printf("%d - %d  (weight %d)\n", edges[i].u, edges[i].v, edges[i].w);
            total = total + edges[i].w;
            parent[a] = b;             /* join the two groups */
            count++;
        }
    }

    if (count != V - 1)
        printf("Graph is not connected, so no spanning tree exists.\n");
    else
        printf("Total weight of MST = %d\n", total);
    return 0;
}
