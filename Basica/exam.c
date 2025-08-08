// #include<stdio.h>
// # define max 50


// int arr[max];
// int f=-1;
// int r=-1;
// int visit[max];
// int adj[max][max];



// void enque(int x)
// {
//     if(r==max-1)
//     {
//         printf("njg");
//         return;
//     }
//     if(f==-1)
//     {
//         f=0;
//     }
//     arr[++r]=x;
// }

// int deque()
// {
//     if(f==-1||f>r) return -1;
//     else
//     {
//         int x=arr[f++];
//         return x;
//     } 
// }
// void bfs(int s,int n)
// {
//     for(int i=0;i<n;i++)
//         visit[i]=0;
//     visit[s]=1;
//     enque(s);
//     while(f<=r)
//     {
//         int u=deque();
//         if (u == -1)
//             break;
//         printf("%d",u);
//         for(int v=0;v<n;v++)
//         {
//             if(adj[u][v]==1 && visit[v]==0)
//             {
//                 //printf("%d",v);
//                 enque(v);
//                 visit[v]=1;
//             }
//         }
//     }
// }


// int main()
// {
//     int n;
//     printf("Enter the number of vertex");
//     scanf("%d",&n);
//     for (int i = 0; i < n; i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&adj[i][j]);
//         }
//     }

//     int start;
//     printf("Enter starting vertex for BFS: ");
//     scanf("%d", &start);
//     bfs(start, n);
// }


#include<stdio.h>
#define max 50
int adj[max][max];
int visit[max];

void dfs(int s,int n)
{
    visit[s]=1;
    printf("%d",s);
    for(int j=0;j<n;j++)
    {
        if(adj[s][j]==1 && visit[j]==0)
            dfs(j,n);
    }
}


#define max 50

int t=-1;
int arr[max];
int vist[max];
int adj[max][max];

void push(int x)
{
    if(t==max-1) return;
    else arr[++t]=x;
}

int pop()
{
    if(t==-1) return -1;
    return arr[t--];
}


void dfs(int s,int n)
{
    vist[s]=1;
    push(s);
    while(t>=0)
    {
        int u=pop();
        printf("%d",u);
        for(int j=0;j<n;j++)
        {
            if(vist[j]==0 && adj[u][j]==1)
            {
                vist[j]=1;
                push(j);
            }
        }
    }

}

void dfs_forest(int n) {
    for (int i = 0; i < n; i++)
        vist[i] = 0;

    for (int i = 0; i < n; i++) {
        if (vist[i] == 0) {
            printf("DFS Tree starting from vertex %d:\n", i);
            dfs(i, n);
            printf("\n");
        }
    }
}


int main()
{
    int n;
    printf("Enter the number of vertex");
    scanf("%d",&n);
    for (int i = 0; i < n; i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&adj[i][j]);
        }
    }

    // int start;
    // printf("Enter starting vertex for BFS: ");
    // scanf("%d", &start);
 dfs_forest(n);}



















 #include <stdio.h>

typedef struct {
    double weight;
    double profit;
    double ratio;
} Item;

// Swap two items
void swap(Item *a, Item *b) {
    Item temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function for Quick Sort (Descending order)
int partition(Item items[], int low, int high) {
    double pivot = items[high].ratio;
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (items[j].ratio >= pivot) {  // For descending order
            i++;
            swap(&items[i], &items[j]);
        }
    }
    swap(&items[i + 1], &items[high]);
    return i + 1;
}

// Quick Sort function
void quickSort(Item items[], int low, int high) {
    if (low < high) {
        int pi = partition(items, low, high);
        quickSort(items, low, pi - 1);
        quickSort(items, pi + 1, high);
    }
}

// Fractional Knapsack implementation
void fractionalKnapsack(int n, double capacity, Item items[]) {
    for (int i = 0; i < n; i++) {
        items[i].ratio = items[i].profit / items[i].weight;
    }

    // Sort items using Quick Sort
    quickSort(items, 0, n - 1);

    double currentWeight = 0.0, totalProfit = 0.0;
    double solutionVector[n];

    for (int i = 0; i < n; i++) {
        if (currentWeight + items[i].weight <= capacity) {
            solutionVector[i] = 1.0;
            currentWeight += items[i].weight;
            totalProfit += items[i].profit;
        } else {
            double remain = capacity - currentWeight;
            solutionVector[i] = remain / items[i].weight;
            totalProfit += solutionVector[i] * items[i].profit;
            currentWeight += remain;
            for (int j = i + 1; j < n; j++)
                solutionVector[j] = 0.0;
            break;
        }
    }

    // Output results
    printf("Total Profit: %.2f\n", totalProfit);
    printf("Solution Vector: [");
    for (int i = 0; i < n; i++) {
        printf("%.2f", solutionVector[i]);
        if (i != n - 1) printf(", ");
    }
    printf("]\n");
}

// Main function
int main() {
    int n;
    double capacity;

    printf("Enter number of items: ");
    scanf("%d", &n);

    Item items[n];

    printf("Enter capacity of knapsack: ");
    scanf("%lf", &capacity);

    printf("Enter weight and profit of each item:\n");
    for (int i = 0; i < n; i++) {
        printf("Item %d: ", i + 1);
        scanf("%lf %lf", &items[i].weight, &items[i].profit);
    }

    fractionalKnapsack(n, capacity, items);

    return 0;
}









#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char id[5];
    int deadline;
    int profit;
} Job;

// Swap function for jobs
void swap(Job *a, Job *b) {
    Job temp = *a;
    *a = *b;
    *b = temp;
}

// Partition for quick sort (descending by profit)
int partition(Job jobs[], int low, int high) {
    int pivot = jobs[high].profit;
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (jobs[j].profit >= pivot) {
            i++;
            swap(&jobs[i], &jobs[j]);
        }
    }
    swap(&jobs[i + 1], &jobs[high]);
    return i + 1;
}

// Quick Sort
void quickSort(Job jobs[], int low, int high) {
    if (low < high) {
        int pi = partition(jobs, low, high);
        quickSort(jobs, low, pi - 1);
        quickSort(jobs, pi + 1, high);
    }
}

// Find maximum deadline
int findMaxDeadline(Job jobs[], int n) {
    int max = jobs[0].deadline;
    for (int i = 1; i < n; i++) {
        if (jobs[i].deadline > max)
            max = jobs[i].deadline;
    }
    return max;
}

// Job sequencing function
void jobSequencing(Job jobs[], int n) {
    // Step 1: Sort by profit (descending)
    quickSort(jobs, 0, n - 1);

    // Step 2: Find maximum deadline
    int maxDeadline = findMaxDeadline(jobs, n);

    // Step 3: Initialize time slots
    char result[maxDeadline][5]; // job IDs
    int slot[maxDeadline];       // 0 = empty, 1 = occupied
    for (int i = 0; i < maxDeadline; i++) {
        slot[i] = 0;
        strcpy(result[i], "--");
    }

    int totalProfit = 0;

    // Step 4: Schedule jobs greedily
    for (int i = 0; i < n; i++) {
        for (int j = jobs[i].deadline - 1; j >= 0; j--) {
            if (slot[j] == 0) {
                slot[j] = 1;
                strcpy(result[j], jobs[i].id);
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    // Output
    printf("Scheduled Jobs: ");
    for (int i = 0; i < maxDeadline; i++) {
        if (slot[i])
            printf("%s ", result[i]);
    }
    printf("\nTotal Profit: %d\n", totalProfit);
}

// Main function
int main() {
    int n;
    printf("Enter number of jobs: ");
    scanf("%d", &n);

    Job jobs[n];
    printf("Enter JobID Deadline Profit for each job:\n");
    for (int i = 0; i < n; i++) {
        printf("Job %d: ", i + 1);
        scanf("%s %d %d", jobs[i].id, &jobs[i].deadline, &jobs[i].profit);
    }

    jobSequencing(jobs, n);

    return 0;
}









#include <stdio.h>
#include <limits.h>

#define INF 99999  // Define "infinity" as a large value
#define MAX 100

void printPath(int parent[], int j) {
    if (parent[j] == -1) {
        printf("%d", j);
        return;
    }
    printPath(parent, parent[j]);
    printf(" -> %d", j);
}

void bellmanFord(int graph[MAX][MAX], int V, int src) {
    int dist[V], parent[V];

    // Step 1: Initialization
    for (int i = 0; i < V; i++) {
        dist[i] = INF;
        parent[i] = -1;
    }
    dist[src] = 0;

    // Step 2: Relax edges V-1 times
    for (int k = 0; k < V - 1; k++) {
        for (int u = 0; u < V; u++) {
            for (int v = 0; v < V; v++) {
                if (graph[u][v] != INF && dist[u] != INF && dist[u] + graph[u][v] < dist[v]) {
                    dist[v] = dist[u] + graph[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    // Step 3: Check for negative weight cycles
    for (int u = 0; u < V; u++) {
        for (int v = 0; v < V; v++) {
            if (graph[u][v] != INF && dist[u] != INF && dist[u] + graph[u][v] < dist[v]) {
                printf("Graph contains a negative weight cycle!\n");
                return;
            }
        }
    }

    // Print shortest distances and paths
    printf("Vertex\tDistance from Source\tPath\n");
    for (int i = 0; i < V; i++) {
        printf("%d\t\t", i);
        if (dist[i] == INF)
            printf("INF\t\t\tNo path\n");
        else {
            printf("%d\t\t\t", dist[i]);
            printPath(parent, i);
            printf("\n");
        }
    }
}

int main() {
    int V;
    int graph[MAX][MAX];
    int src;

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter the adjacency matrix (enter %d for INF):\n", INF);
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter the source vertex: ");
    scanf("%d", &src);

    bellmanFord(graph, V, src);

    return 0;
}





#include<stdio.h>

#define m 100
#define inf 99999


void printpath(int parent[],int j)
{
    if (parent[j] == -1) {
        printf("%d", j);
        return;
    }
    printpath(parent, parent[j]);
    printf(" -> %d", j);
}

int mind(int d[],int v[],int n)
{
    int min=inf,minin;
    for(int i=0;i<n;i++)
    {
        if(v[i]==0 && d[i]<min)
        {
            min=d[i];
            minin=i;
        }
    }
    return minin;
}


void dj(int g[m][m],int n,int s)
{
    int d[n];
    int p[n];
    for(int i=0;i<n;i++)
    {
        d[i]=inf;
        p[i]=-1;
    }
    d[s]=0;

    for(int c=0;c<n-1;c++)
    {
       for(int u=0;u<n;u++)
       {
        for (int i = 0; i < n; i++)
        {
            if(g[u][i]+d[u]<d[i] && g[u][i]!=inf && d[u]!=inf)
            {
                d[i]=g[u][i]+d[u];
                p[i]=u;
            }
        }
        
       }
    }

    for(int u=0;u<n;u++)
    {
        for (int i = 0; i < n; i++)
        {
            if(g[u][i]+d[u]<d[i] && g[u][i]!=inf && d[u]!=inf)
            {
                printf("negative cycle :");
                return;
            }
        }
    
    }

    // if(d[dis]==inf)
    // {
    //     printf("No path posibile ");
    // }
    // else
    // {
    //     printpath(p,dis);
    //     printf("Total cost %d",d[dis]);
    // }



    // Print shortest distances and paths
    printf("Vertex\tDistance from Source\tPath\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t\t", i);
        if (d[i] == inf)
            printf("INF\t\t\tNo path\n");
        else {
            printf("%d\t\t\t", d[i]);
            printpath(p, i);
            printf("\n");
        }
    }

}


int main()
{
    int n,src ,dis;
    printf("Enter the number of vertex");
    scanf("%d",&n);
    int g[m][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&g[i][j]);
        }
    }
    printf("Enter the source and dis");
    scanf("%d%d",&src,&dis);
    dj(g,n,src);
}
















#include <stdio.h>
#define INF 99999
#define MAX 100

int dist[MAX][MAX];
int parent[MAX][MAX];
int V;

void initialize(int graph[MAX][MAX]) {
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            dist[i][j] = graph[i][j];
            if (graph[i][j] != INF && i != j)
                parent[i][j] = i;
            else
                parent[i][j] = -1;
        }
    }
}

void floydWarshall(int graph[MAX][MAX]) {
    initialize(graph);

    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (dist[i][k] != INF && dist[k][j] != INF && dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                    parent[i][j] = parent[k][j];
                }
            }
        }
    }
}

void printMatrix(int matrix[MAX][MAX]) {
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (matrix[i][j] == INF)
                printf("%7s", "INF");
            else
                printf("%7d", matrix[i][j]);
        }
        printf("\n");
    }
}

void printPath(int u, int v) {
    if (parent[u][v] == -1) {
        printf("No path");
        return;
    }

    int path[MAX], index = 0;
    int temp = v;

    while (temp != u) {
        path[index++] = temp;
        temp = parent[u][temp];
        if (temp == -1) {
            printf("No path");
            return;
        }
    }
    path[index++] = u;

    for (int i = index - 1; i >= 0; i--) {
        printf("%d", path[i]);
        if (i != 0) printf(" -> ");
    }
}

int main() {
    int graph[MAX][MAX];

    printf("Enter number of vertices: ");
    scanf("%d", &V);

    printf("Enter the adjacency matrix (%d for INF):\n", INF);
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    floydWarshall(graph);

    printf("\nDistance Matrix:\n");
    printMatrix(dist);

    printf("\nParent Matrix:\n");
    printMatrix(parent);

    printf("\nAll Pair Shortest Paths:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            printf("Path from %d to %d: ", i, j);
            if (i == j)
                printf("%d", i);
            else
                printPath(i, j);
            printf(" | Cost: ");
            if (dist[i][j] == INF)
                printf("INF");
            else
                printf("%d", dist[i][j]);
            printf("\n");
        }
    }

    return 0;
}









#include<stdio.h>

#define max 100
int m[max][max];
int s[max][max];


void ss(int i,int j)
{
    if(i==j)
    {
        printf("A%d",i);
    }
    else
    {
        printf("(");
        ss(i,s[i][j]);
        ss(s[i][j]+1,j);
        printf(")");
    }
}


void mat(int p[],int n)
{
    for(int i=0;i<n;i++)
    {
        m[i][i]=0;
    }
    for(int l=2;l<=n;l++)
    {
        for(int i=1; i<=n-l+1;i++)
        {
            int j=i+l-1;
            m[i][j]=99999;
            for(int k=i;k<=j-1;k++)
            {
                int c=m[i][k]+m[k+1][j]+p[i-1]*p[j]*p[k];
                if(c<m[i][j])
                {
                    m[i][j]=c;
                    s[i][j]=k;
                }
            }
        }
    }
}


void pri(int n)
{
    for(int i=1;i<n;i++)
    {
        for(int j=1;j<n;j++)
        {
            printf("%d\t",m[i][j]);
        }
        printf("\n");
    }



    printf("SS\n");
     for(int i=1;i<n;i++)
    {
        for(int j=1;j<n;j++)
        {
            printf("%d\t",s[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int n,p[max];
    printf("Enter the number of matrix:");
    scanf("%d",&n);
    for(int i=0;i<=n;i++)
    {
        scanf("%d",&p[i]);
    }
    mat(p,n+1);
    printf("\n");
    pri(n+1);
    printf("\n");
    ss(1,n);
    
}












#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int x[100]; // To store positions of queens

int place(int k, int i) {
    for (int j = 1; j < k; j++) {
        if (x[j] == i || abs(x[j] - i) == abs(k - j))
            return 0; // Conflict: same column or diagonal
    }
    return 1; // Safe to place
}

void NQueen(int k, int n) {
    for (int i = 1; i <= n; i++) {
        if (place(k, i)) {
            x[k] = i;
            if (k == n) {
                // Print solution
                for (int j = 1; j <= n; j++) {
                    for (int m = 1; m <= n; m++) {
                        if (x[j] == m)
                            printf("Q ");
                        else
                            printf(". ");
                    }
                    printf("\n");
                }
                printf("\n");
            } else {
                NQueen(k + 1, n);
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the number of queens: ");
    scanf("%d", &n);
    NQueen(1, n); // Start from row 1
    return 0;
}









#include <stdio.h>
#include <stdbool.h>

#define V 4  // Number of vertices (change as needed)

int graph[V][V] = {
    {0, 1, 1, 1},
    {1, 0, 1, 0},
    {1, 1, 0, 1},
    {1, 0, 1, 0}
};

int color[V];

// Check if current color assignment is safe for vertex v
bool isSafe(int v, int c) {
    for (int i = 0; i < V; i++) {
        if (graph[v][i] && color[i] == c)
            return false;
    }
    return true;
}

// Recursive function to assign colors
bool graphColoring(int m, int v) {
    if (v == V) {
        return true;  // All vertices are colored
    }

    for (int c = 1; c <= m; c++) {
        if (isSafe(v, c)) {
            color[v] = c;

            if (graphColoring(m, v + 1))
                return true;

            color[v] = 0;  // Backtrack
        }
    }
    return false;
}

// Print color assignment
void printSolution() {
    printf("Color assignment:\n");
    for (int i = 0; i < V; i++) {
        printf("Vertex %d ---> Color %d\n", i, color[i]);
    }
}

int main() {
    int m;
    printf("Enter the number of colors (M): ");
    scanf("%d", &m);

    for (int i = 0; i < V; i++)
        color[i] = 0;

    if (graphColoring(m, 0)) {
        printSolution();
    } else {
        printf("No solution exists with %d colors.\n", m);
    }

    return 0;
}


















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

// 🔁 Quick Sort Partition Function
int partition(struct Edge arr[], int low, int high) {
    int pivot = arr[high].weight;
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j].weight < pivot) {
            i++;
            struct Edge temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    struct Edge temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

// 🔁 Custom Quick Sort
void quickSort(struct Edge arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// 🔍 Find set of an element i
int find(struct Subset subsets[], int i) {
    if (subsets[i].parent != i)
        subsets[i].parent = find(subsets, subsets[i].parent);
    return subsets[i].parent;
}

// 🔗 Union of two sets
void unionSets(struct Subset subsets[], int x, int y) {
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

// 💡 Kruskal's algorithm
void KruskalMST(struct Edge edges[], int V, int E) {
    struct Edge result[V];  // Store the resultant MST
    int e = 0;  // Index variable for sorted edges
    int i = 0;  // Index variable for result[]

    // 🟢 Replace qsort with quickSort
    quickSort(edges, 0, E - 1);

    // Create V subsets with single elements
    struct Subset* subsets = (struct Subset*)malloc(V * sizeof(struct Subset));
    for (int v = 0; v < V; ++v) {
        subsets[v].parent = v;
        subsets[v].rank = 0;
    }

    while (i < V - 1 && e < E) {
        struct Edge next_edge = edges[e++];
        int x = find(subsets, next_edge.src);
        int y = find(subsets, next_edge.dest);

        if (x != y) {
            result[i++] = next_edge;
            unionSets(subsets, x, y);
        }
    }

    // 🖨️ Print MST and cost
    printf("Minimum Spanning Tree (MST):\n");
    int minimumCost = 0;
    for (int j = 0; j < i; ++j) {
        printf("%d - %d : %d\n", result[j].src, result[j].dest, result[j].weight);
        minimumCost += result[j].weight;
    }
    printf("Minimum Cost of MST: %d\n", minimumCost);

    free(subsets);
}

// 🧪 Example usage
int main() {
    int V = 4;  // Number of vertices
    int E = 5;  // Number of edges

    struct Edge edges[] = {
        {0, 1, 10}, {0, 2, 6}, {0, 3, 5}, {1, 3, 15}, {2, 3, 4}
    };

    KruskalMST(edges, V, E);

    return 0;
}







#include<stdio.h>
#define m 100

int min_key(int k[],int mst[],int n)
{
    int val=99999,minin;
    for(int i=0;i<n;i++)
    {
        if(mst[i]==0 && k[i]<val)
        {
            val=k[i];
            minin=i;
        }
    }
    return minin;
}

void printMST(int parent[], int graph[m][m],int n) {
    printf("Edge   Weight\n");
    for (int i = 1; i < n; i++)
        printf("%d - %d    %d \n", parent[i], i, graph[i][parent[i]]);
}

void prims(int g[m][m],int n,int s)
{
    int p[n];
    int mst[n];
    int k[n];
    for(int i=0;i<n;i++)
    {
        k[i]=99999;
        mst[i]=0;
    }
    k[s]=0;
    p[s]=-1;
    for(int c=0;c<n;c++)
    {
        int u=min_key(k,mst,n);
        mst[u]=1;
        for(int v=0;v<n;v++)
        {
            if(g[u][v] && mst[v]==0 && g[u][v]<k[v])
            {
                k[v]=g[u][v];
                p[v]=u;
            }
        }
    }

    printMST(p,g,n);
}


int main()
{
    int n;
    printf("Enter the number of vertices:");
    scanf("%d",&n);
    int g[m][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&g[i][j]);
        }
    }

    prims(g,n,0);
}






#define m 100
#define inf 99999
void print(int p[],int j)
{
    if(p[j]==-1)
    {
        printf("%d",j);
        return;
    }
    print(p,p[j]);
    printf("--> %d",j);
}

int mink(int v[],int d[],int n)
{
    int mo=inf;
    int minii=-1;
    for(int i=0;i<n;i++)
    {
        if(v[i]==0 && d[i]<=mo)
        {
            mo=d[i];
            minii=i;
        }
    }return minii;
}

void dj(int arr[m][m],int n,int s,int dis)
{
    int p[n];
    int d[n];
    int v[n];
    for(int i=0;i<n;i++)
    {
        p[i]=-1;
        v[i]=0;
        d[i]=inf;
    }
    d[s]=0;
    for(int c=0;c<n-1;c++)
    {
        int u=mink(v,d,n);
        v[u]=1;
        for(int i=0;i<n;i++)
        {
            if(d[u]+arr[u][i]<d[i]&& v[i]==0&& arr[u][i])
            {
                d[i]=d[u]+arr[u][i];
                p[i]=u;
            }
        }
    }
    if(d[dis]==inf) printf("noo");
    else {
        print(p,dis);
        printf("\n%d",d[dis]);
    }
}

int main()
{
    int n,d;
    printf("Enter the no of vertex");
    scanf("%d%d",&n,&d);

    int arr[m][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

    dj(arr,n,0 ,d);
}

