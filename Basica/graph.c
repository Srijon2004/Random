// #include <stdio.h>
// #include <stdlib.h>

// // Structure to represent an edge in the graph
// struct Edge {
//     int src, dest, weight;
// };

// // Structure to represent a subset for union-find
// struct Subset {
//     int parent;
//     int rank;
// };

// // Function prototypes
// int find(struct Subset subsets[], int i);
// void Union(struct Subset subsets[], int x, int y);
// int myComp(const void* a, const void* b);
// void KruskalMST(struct Edge* edges, int V, int E);

// // Main function
// int main() {
//     int V = 4; // Number of vertices
//     int E = 5; // Number of edges

//     // Array of edges, each edge contains src, dest, and weight
//     struct Edge edges[] = {
//         {0, 1, 7},
//         {0, 3, 8},
//         {1, 3, 3},
//         {1, 2, 6},
//         {2, 5, 5},
//         {5, 4, 2},
//         {2,4,2},
//         {2,3,4},
//         {3,4,3}
//     };

//     KruskalMST(edges, V, E);

//     return 0;
// }

// // Find set of an element i
// int find(struct Subset subsets[], int i) {
//     if (subsets[i].parent != i)
//         subsets[i].parent = find(subsets, subsets[i].parent);
//     return subsets[i].parent;
// }

// // Union of two sets
// void Union(struct Subset subsets[], int x, int y) {
//     int xroot = find(subsets, x);
//     int yroot = find(subsets, y);

//     if (subsets[xroot].rank < subsets[yroot].rank)
//         subsets[xroot].parent = yroot;
//     else if (subsets[xroot].rank > subsets[yroot].rank)
//         subsets[yroot].parent = xroot;
//     else {
//         subsets[yroot].parent = xroot;
//         subsets[xroot].rank++;
//     }
// }

// // Compare function for qsort
// int myComp(const void* a, const void* b) {
//     struct Edge* a1 = (struct Edge*)a;
//     struct Edge* b1 = (struct Edge*)b;
//     return a1->weight > b1->weight;
// }

// // Kruskal's algorithm
// void KruskalMST(struct Edge* edges, int V, int E) {
//     struct Edge result[V]; // This will store the resultant MST
//     int e = 0; // Index variable for result[]
//     int i = 0; // Index variable for sorted edges

//     // Step 1: Sort all the edges in non-decreasing order of their weight
//     qsort(edges, E, sizeof(edges[0]), myComp);

//     // Allocate memory for creating V subsets
//     struct Subset subsets[V];

//     // Create V subsets with single elements
//     for (int v = 0; v < V; v++) {
//         subsets[v].parent = v;
//         subsets[v].rank = 0;
//     }

//     // Number of edges to be taken is V-1
//     while (e < V - 1 && i < E) {
//         // Step 2: Pick the smallest edge. Increment the index for next iteration
//         struct Edge next_edge = edges[i++];

//         int x = find(subsets, next_edge.src);
//         int y = find(subsets, next_edge.dest);

//         // If including this edge does not cause cycle, include it in result
//         if (x != y) {
//             result[e++] = next_edge;
//             Union(subsets, x, y);
//         }
//         // Else discard the next_edge
//     }

//     // Print the constructed MST
//     printf("Edges in the constructed MST:\n");
//     int l=0;
//     for (i = 0; i < e; ++i)
//     {
//         printf("%d -- %d == %d\n", result[i].src, result[i].dest, result[i].weight);
//         l+=result[i].weight;
//     }
//     printf("\n%d",l);
// }






#include <stdio.h>
#include <stdlib.h>

// Structure to represent an edge
struct Edge {
    int src, dest, weight;
};

// Structure to represent a subset for union-find
struct Subset {
    int parent;
    int rank;
};

// Function to find the subset of an element i (with path compression)
int find(struct Subset subsets[], int i) {
    if (subsets[i].parent != i)
        subsets[i].parent = find(subsets, subsets[i].parent);
    return subsets[i].parent;
}

// Function to do union of two subsets (by rank)
void Union(struct Subset subsets[], int x, int y) {
    int xroot = find(subsets, x);
    int yroot = find(subsets, y);

    if (subsets[xroot].rank < subsets[yroot].rank)
        subsets[xroot].parent = yroot;
    else if (subsets[xroot].rank > subsets[yroot].rank)
        subsets[yroot].parent = xroot;
    else {
        subsets[yroot].parent = xroot;
        subsets[xroot].rank++;
    }
}

// Compare function for qsort (ascending by weight)
int myComp(const void* a, const void* b) {
    return ((struct Edge*)a)->weight - ((struct Edge*)b)->weight;
}

// Kruskal's algorithm to find MST
void KruskalMST(struct Edge edges[], int V, int E) {
    struct Edge result[V];  // MST will have V-1 edges
    int e = 0; // Index for result[]
    int i = 0; // Index for sorted edges

    // Step 1: Sort all edges
    qsort(edges, E, sizeof(edges[0]), myComp);

    // Allocate memory for V subsets
    struct Subset* subsets = (struct Subset*)malloc(V * sizeof(struct Subset));

    // Initialize subsets
    for (int v = 0; v < V; ++v) {
        subsets[v].parent = v;
        subsets[v].rank = 0;
    }

    // Process edges in sorted order
    while (e < V - 1 && i < E) {
        struct Edge next_edge = edges[i++];

        int x = find(subsets, next_edge.src);
        int y = find(subsets, next_edge.dest);

        // If no cycle, include in MST
        if (x != y) {
            result[e++] = next_edge;
            Union(subsets, x, y);
        }
    }

    // Print the MST
    int totalWeight = 0;
    printf("Edges in the constructed MST:\n");
    for (i = 0; i < e; ++i) {
        printf("%d -- %d == %d\n", result[i].src, result[i].dest, result[i].weight);
        totalWeight += result[i].weight;
    }
    printf("Total weight of MST: %d\n", totalWeight);

    free(subsets);
}

// Main function
int main() {
    int V = 6; // Number of vertices (0 to 5)
    int E = 9; // Number of edges

    struct Edge edges[] = {
        {0, 1, 7},
        {0, 3, 8},
        {1, 3, 3},
        {1, 2, 6},
        {2, 5, 5},
        {5, 4, 2},
        {2, 4, 2},
        {2, 3, 4},
        {3, 4, 3}
    };

    KruskalMST(edges, V, E);

    return 0;
}
