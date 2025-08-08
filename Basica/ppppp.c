// #include<stdio.h>
// int arr[100];
// void heapy(int n,int i)
// {
//     int lar=i;
//     int left=2*i+1;
//     int right=2*i+2;
//     if(left<n && arr[lar]<arr[left]) lar=left;
//     if(right<n && arr[lar]<arr[right]) lar=right;
//     if(lar!=i)
//     {
//         int t=arr[lar];
//         arr[lar]=arr[i];
//         arr[i]=t;
//         heapy(n,lar);
//     }
// }


// void heapsort(int n)
// {
//     for(int i=(n/2)-1;i>=0;i--)
//     {
//         heapy(n,i);
//     }
//     for(int i=n-1;i>=0;i--)
//     {
//         int t=arr[i];
//         arr[i]=arr[0];
//         arr[0]=t;
//         heapy(i,0);
//     }
// }


// int main()
// {
//     int n;
//     printf("enter the number of item:");
//     scanf("%d",&n);
//     printf("Enter the number of items");
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&arr[i]);
//     }

//     heapsort(n);
//     for(int i=0;i<n;i++)
//     {
//         printf("%d",arr[i]);
//     }
// }






// #include<stdio.h>
// #define max 50

// int arr[max];
// int f=-1,r=-1;
// int adj[max][max],visit[max];

// void enque(int n)
// {
//     if(r==max-1)
//         return;
//     if(f==-1) f=0;
//     arr[++r]=n;
    
// }

// int deque()
// {
//     if(f>r || f==-1)
//         return -1;
//     //printf("%d",arr[f]);
//     int x=arr[f++];
//     return x;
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
//         printf("%d",u);
//         for(int v=0;v<n;v++)
//         {
//             if(adj[u][v]==1 && visit[v]==0)
//             {
//                 enque(v);
//                 visit[v]=1;
//             }
//         }
//     }
// }



// int main()
// {
//     int n;
//     printf("Enter the vertex number:");
//     scanf("%d",&n);
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&adj[i][j]);
//         }
//     }
//     bfs(0,n);
// }



// #include<stdio.h>


// typedef struct{
//     double p;
//     double w;
//     double r;
// }Item;

// int pp(Item items[],int low,int high)
// {
//     int p=items[high].r;
//     int i=low-1;

//     for(int j=low;j<high;j++)
//     {
//         if(items[j].r>=p)
//         {
//             i++;
//             Item t=items[i];
//             items[i]=items[j];
//             items[j]=t;
//         }
//     }
//     Item t=items[i+1];
//     items[i+1]=items[high];
//     items[high]=t;
//     return i+1;
// }


// void quic(Item items[],int i,int j)
// {
//     if(i<j)
//     {
//         int p= pp(items,i,j);
//         quic(items,i,p-1);
//         quic(items,p+1,j);
//     }
// }



// void ff(int n,Item items[],int c)
// {
//     for(int i=0;i<n;i++)
//     {
//         items[i].r=items[i].p/items[i].w;
//     }

//     quic(items,0,n-1);

//     double p=0.0,w=0.0;
//     double sol[n];

//     for(int i=0;i<n;i++)
//     {
//         if(w+items[i].w<=c)
//         {
//             sol[i]=1.0;
//             p+=items[i].p;
//             w+=items[i].w;
//         }
//         else
//         {
//             double r=c-w;
//             sol[i]=r/items[i].w;
//             p+=sol[i]*items[i].p;
//             for(int j=i+1;j<n;j++)
//             {
//                 sol[j]=0.0;
//             }
//             break;
//         }
//     }



//     printf("Total Profit: %lf\n", p);
//     printf("Solution Vector: [");
//     for (int i = 0; i < n; i++) {
//         printf("%lf", sol[i]);
//         if (i != n - 1) printf(", ");
//     }
//     printf("]\n");

// }



// int main()
// {
//     int n,c;
//     printf("Enter number of item:");
//     scanf("%d",&n);

//     printf("Enter number of capacity");
//     scanf("%d",&c);

//     Item items[n];

//     printf("Enter the number items:");
//     for(int i=0;i<n;i++)
//     {
//         printf("Item %d: ", i + 1);
//         scanf("%lf %lf",&items[i].p,&items[i].w);;
//     }

//     ff(n,items,c);

// }




// #include<stdio.h>
// #include <stdlib.h>
// #include <string.h>
// typedef struct
// {
//     char id[5];
//     int p;
//     int t;
// }job;


// int maxded(int n,job jobs[])
// {
//     int m=jobs[0].t;
//     for(int i=1;i<n;i++)
//     {
//         if(jobs[i].t>m) m=jobs[i].t;
//     }
//     return m;
// }

// int po(job jobs[],int low,int high)
// {
//     int k=jobs[high].p;
//     int i=low-1;
//     for(int j=low;j<high;j++)
//     {
//         if(jobs[j].p>=k)
//         {
//             i++;
//             job t=jobs[i];
//             jobs[i]=jobs[j];
//             jobs[j]=t;
//         }
//     }
//     job t=jobs[i+1];
//     jobs[i+1]=jobs[high];
//     jobs[high]=t;
//     return i+1;
// }

// void quic(job jobs[],int i,int j)
// {
//     if(i<j)
//     {
//         int p=po(jobs,i,j);
//         quic(jobs,i,p-1);
//         quic(jobs,p+1,j);
//     }
// }

// void jobseq(job jobs[],int n)
// {
//     quic(jobs,0,n-1);
//     int time=maxded(n,jobs);

//     int slot[time];
//     char res[time][5];

//     for(int i=0;i<time;i++)
//     {
//         slot[i]=0;
//         strcpy(res[i],"--");

//     }

//     int tp=0;

//     for(int i=0;i<n;i++)
//     {
//         for(int j=jobs[i].t-1;j>=0;j--)
//         {
//             if(slot[j]==0)
//             {
//                 slot[j]=1;
//                 strcpy(res[j],jobs[i].id);
//                 tp+=jobs[i].p;
//                 break;
//             }
//         }
//     }


//     printf("Scheduled Jobs: ");
//     for (int i = 0; i < time; i++) {
//         if (slot[i])
//             printf("%s ", res[i]);
//     }
//     printf("\nTotal Profit: %d\n", tp);

// }


// int main()
// {
//     int n;
//     printf("Enter the total number of items:");
//     scanf("%d",&n);

//     job jobs[n];
//     printf("Enter the number of items:-\n");
//     for(int i=0;i<n;i++)
//     {
//         printf("%d no of items id,time ,profit",i+1);
//         scanf("%s %d %d",jobs[i].id,&jobs[i].t,&jobs[i].p);
//     }

//     jobseq(jobs,n);
// }



// #include<stdio.h>
// #define m 100

// int min_key(int k[],int mst[],int n)
// {
//     int val=99999,minin;
//     for(int i=0;i<n;i++)
//     {
//         if(mst[i]==0 && k[i]<val)
//         {
//             val=k[i];
//             minin=i;
//         }
//     }
//     return minin;
// }

// void printMST(int parent[], int graph[m][m],int n) {
//     printf("Edge   Weight\n");
//     for (int i = 1; i < n; i++)
//         printf("%d - %d    %d \n", parent[i], i, graph[i][parent[i]]);
// }

// void prims(int g[m][m],int n,int s)
// {
//     int p[n];
//     int mst[n];
//     int k[n];
//     for(int i=0;i<n;i++)
//     {
//         k[i]=99999;
//         mst[i]=0;
//     }
//     k[s]=0;
//     p[s]=-1;
//     for(int c=0;c<n;c++)
//     {
//         int u=min_key(k,mst,n);
//         mst[u]=1;
//         for(int v=0;v<n;v++)
//         {
//             if(g[u][v] && mst[v]==0 && g[u][v]<k[v])
//             {
//                 k[v]=g[u][v];
//                 p[v]=u;
//             }
//         }
//     }

//     printMST(p,g,n);
// }


// int main()
// {
//     int n;
//     printf("Enter the number of vertices:");
//     scanf("%d",&n);
//     int g[m][m];
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&g[i][j]);
//         }
//     }

//     prims(g,n,0);
// }



// #include<stdio.h>

// #define m 100
// #define inf 99999


// void printpath(int parent[],int j)
// {
//     if (parent[j] == -1) {
//         printf("%d", j);
//         return;
//     }
//     printpath(parent, parent[j]);
//     printf(" -> %d", j);
// }

// int mind(int d[],int v[],int n)
// {
//     int min=inf,minin;
//     for(int i=0;i<n;i++)
//     {
//         if(v[i]==0 && d[i]<min)
//         {
//             min=d[i];
//             minin=i;
//         }
//     }
//     return minin;
// }


// void dj(int g[m][m],int n,int s,int dis)
// {
//     int d[n];
//     int p[n];
//     int v[n];
//     for(int i=0;i<n;i++)
//     {
//         d[i]=inf;
//         p[i]=-1;
//         v[i]=0;
//     }
//     d[s]=0;

//     for(int c=0;c<n;c++)
//     {
//         int u=mind(d,v,n);
//         v[u]=1;
//         for(int k=0;k<n;k++)
//         {
//             if(g[u][k] && v[k]==0 && d[u]+g[u][k]<d[k])
//             {
//                 d[k]=d[u]+g[u][k];
//                 p[k]=u;
//             }
//         }
//     }
//     if(d[dis]==inf)
//     {
//         printf("No path posibile ");
//     }
//     else
//     {
//         printpath(p,dis);
//         printf("Total cost %d",d[dis]);
//     }

// }


// int main()
// {
//     int n,src ,dis;
//     printf("Enter the number of vertex");
//     scanf("%d",&n);
//     int g[m][m];
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&g[i][j]);
//         }
//     }
//     printf("Enter the source and dis");
//     scanf("%d%d",&src,&dis);
//     dj(g,n,src,dis);
// }










// #include<stdio.h>

// #define m 100
// #define inf 99999


// void printpath(int parent[],int j)
// {
//     if (parent[j] == -1) {
//         printf("%d", j);
//         return;
//     }
//     printpath(parent, parent[j]);
//     printf(" -> %d", j);
// }

// int mind(int d[],int v[],int n)
// {
//     int min=inf,minin;
//     for(int i=0;i<n;i++)
//     {
//         if(v[i]==0 && d[i]<min)
//         {
//             min=d[i];
//             minin=i;
//         }
//     }
//     return minin;
// }


// void dj(int g[m][m],int n,int s)
// {
//     int d[n];
//     int p[n];
//     for(int i=0;i<n;i++)
//     {
//         d[i]=inf;
//         p[i]=-1;
//     }
//     d[s]=0;

//     for(int c=0;c<n-1;c++)
//     {
//        for(int u=0;u<n;u++)
//        {
//         for (int i = 0; i < n; i++)
//         {
//             if(g[u][i]+d[u]<d[i] && g[u][i]!=inf && d[u]!=inf)
//             {
//                 d[i]=g[u][i]+d[u];
//                 p[i]=u;
//             }
//         }
        
//        }
//     }

//     for(int u=0;u<n;u++)
//     {
//         for (int i = 0; i < n; i++)
//         {
//             if(g[u][i]+d[u]<d[i] && g[u][i]!=inf && d[u]!=inf)
//             {
//                 printf("negative cycle :");
//                 return;
//             }
//         }
    
//     }

//     // if(d[dis]==inf)
//     // {
//     //     printf("No path posibile ");
//     // }
//     // else
//     // {
//     //     printpath(p,dis);
//     //     printf("Total cost %d",d[dis]);
//     // }



//     // Print shortest distances and paths
//     printf("Vertex\tDistance from Source\tPath\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d\t\t", i);
//         if (d[i] == inf)
//             printf("INF\t\t\tNo path\n");
//         else {
//             printf("%d\t\t\t", d[i]);
//             printpath(p, i);
//             printf("\n");
//         }
//     }

// }


// int main()
// {
//     int n,src ,dis;
//     printf("Enter the number of vertex");
//     scanf("%d",&n);
//     int g[m][m];
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&g[i][j]);
//         }
//     }
//     printf("Enter the source and dis");
//     scanf("%d%d",&src,&dis);
//     dj(g,n,src);
// }



// #include<stdio.h>

// #define max 100
// int m[max][max];
// int s[max][max];


// void ss(int i,int j)
// {
//     if(i==j)
//     {
//         printf("A%d",i);
//     }
//     else
//     {
//         printf("(");
//         ss(i,s[i][j]);
//         ss(s[i][j]+1,j);
//         printf(")");
//     }
// }


// void mat(int p[],int n)
// {
//     for(int i=0;i<n;i++)
//     {
//         m[i][i]=0;
//     }
//     for(int l=2;l<=n;l++)
//     {
//         for(int i=1; i<=n-l+1;i++)
//         {
//             int j=i+l-1;
//             m[i][j]=99999;
//             for(int k=i;k<=j-1;k++)
//             {
//                 int c=m[i][k]+m[k+1][j]+p[i-1]*p[j]*p[k];
//                 if(c<m[i][j])
//                 {
//                     m[i][j]=c;
//                     s[i][j]=k;
//                 }
//             }
//         }
//     }
// }


// void pri(int n)
// {
//     for(int i=1;i<n;i++)
//     {
//         for(int j=1;j<n;j++)
//         {
//             printf("%d\t",m[i][j]);
//         }
//         printf("\n");
//     }



//     printf("SS\n");
//      for(int i=1;i<n;i++)
//     {
//         for(int j=1;j<n;j++)
//         {
//             printf("%d\t",s[i][j]);
//         }
//         printf("\n");
//     }
// }

// int main()
// {
//     int n,p[max];
//     printf("Enter the number of matrix:");
//     scanf("%d",&n);
//     for(int i=0;i<=n;i++)
//     {
//         scanf("%d",&p[i]);
//     }
//     mat(p,n+1);
//     printf("\n");
//     pri(n+1);
//     printf("\n");
//     ss(1,n);
    
// }

// #include<stdio.h>
// #define m 100
// int f=-1;
// int r=-1;
// int arr[m];
// int adj[m][m];


// void enque(int x)
// {
//     if(r==m-1)
//     {
//         printf("nn");
//         return;
//     }
//     if (f==-1)
//     {
//         f=0;
//     }
    
//     arr[++r]=x;
// }

// int deque()
// {
//     if(f>r || f==-1)
//     {
//         printf("no");
//         return -1;
//     } 
//     else
//     {
//         return arr[f++];
//     }

// }

// void bfs(int n,int s)
// {
//     int visit[n];
//     for(int i=0;i<n;i++)
//     {
//         visit[i]=0;
//     }
//     visit[s]=1;
//     enque(s);
//     while(r>=f)
//     {
//         int u=deque();
//         printf("%d\t",u);
//         for (int v=0;v<n;v++)
//         {
//             if(adj[u][v]==1 && visit[v]==0)
//             {
//                 visit[v]=1;
//                 enque(v);
//             }
//         }
//     }
// }


// int main()
// {
//     int n;
//     printf("Enter the number of vertex:");
//     scanf("%d",&n);
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&adj[i][j]);
//         }
//     }

//     bfs(n,0);
// }





// #include<stdio.h>

// #define m 100
// int adj[m][m];
// int v[m];
// void dfs(int s,int n)
// {
//     v[s]=1;
//     printf("%d\t",s);
//     for(int i=0;i<n;i++)
//     {
//         if(adj[s][i]==1 && v[i]==0)
//         {
//             dfs(i,n);
//         }
//     }
// }


// void bfds(int n)
// {
//     for(int i=0;i<n;i++)
//     {
//         v[i]=0;
//     }
//     for(int i=0;i<n;i++)
//     {
//         if(v[i]==0)
//         {
//             printf("DFS Tree starting from vertex %d:\n", i);
//             dfs(i,n);
//             printf("\n");
//         }
//     }
// }


// int main()
// {
//     int n;
//     printf("Enter the number of vertex:");
//     scanf("%d",&n);
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&adj[i][j]);
//         }
//     }

//     bfds(n);
// }






// #include<stdio.h>

// #define m 100

// typedef struct
// {
//     double p;
//     double w;
//     double r;
// }item;

// int po(item items[],int low,int high)
// {
//     int p=items[high].r;
//     int i=low-1;
//     for(int j=low;j<high;j++)
//     {
//         if(items[j].r>=p)
//         {   
//             i++;
//             item t=items[i];
//             items[i]=items[j];
//             items[j]=t;
//         }
//     }
//     item t=items[i+1];
//     items[i+1]=items[high];
//     items[high]=t;
//     return i+1;
// }

// void qui(item items[],int i,int j)
// {
//     if(i<j)
//     {
//         int p=po(items,i,j);
//         qui(items,i,p-1);
//         qui(items,p+1,j);
//     }
// }

// void fac(item items[],int n,int u)
// {
//     for(int i=0;i<n;i++)
//     {
//         items[i].r=items[i].p/items[i].w;
//     }
//     qui(items,0,n-1);
//     double c=0;
//     double t=0;
//     double arr[n];
//     for(int i=0;i<n;i++)
//     {
//         if(c+items[i].w<=u)
//         {
//             t+=items[i].p;
//             c+=items[i].w;
//             arr[i]=1.0;
//         }
//         else
//         {
//             int r=u-c;
//             arr[i]=r/items[i].w;
//             t+=arr[i]*items[i].p;
//             c+=r;
//             break;
//         }
//     }
//     printf("tt %lf:=",t);
//     for(int i=0;i<n;i++)
//     {
//         printf("%lf",arr[i]);
//     }
// }

// int main()
// {
//     int n,w;
//     printf("Enter the ");
//     scanf("%d%d",&n,&w);
//     item items[n];

//     for(int i=0;i<n;i++)
//     {
//         printf("Enter %d:= p,w",i+1);
//         scanf("%lf%lf",&items[i].p,&items[i].w);
//     }

//     fac(items,n,w);
// }



// #include<stdio.h>

// // #define m 100;
// #define inf 99999;

// int mink(int k[],int mst[],int n)
// {
//     int mi=inf;
//     int minin;
//     for(int i=0;i<n;i++)
//     {
//         if(k[i]<mi && mst[i]==0)
//         {
//             mi=k[i];
//             minin=i;
//         }
//     }
//     return minin;
// }

// void print(int parent[], int graph[100][100],int n) {
//     printf("Edge   Weight\n");
//     int mini=0;
//     for (int i = 1; i < n; i++)
//     {
//         printf("%d - %d    %d \n", parent[i], i, graph[i][parent[i]]);
//         mini+=graph[i][parent[i]];
//     }
//     printf("To=%d",mini);
// }


// void prims(int arr[100][100],int n,int s)
// {
//     int p[n];
//     int mst[n];
//     int k[n];
//     for(int i=0;i<n;i++)
//     {
//         mst[i]=0;
//         k[i]=inf;
//     }
//     k[s]=0;
//     p[s]=-1;
//     for(int c=0;c<n;c++)
//     {
//         int u=mink(k,mst,n);
//         mst[u]=1;
//         for(int v=0;v<n;v++)
//         {
//             if(arr[u][v] && mst[v]==0 && arr[u][v]<k[v])
//             {
//                 k[v]=arr[u][v];
//                 p[v]=u;
//             }
//         }
//     }
//     print(p,arr,n);
// }



// int main()
// {
//     int n;
//     printf("Enter the number of vertices:");
//     scanf("%d",&n);
//     int arr[100][100];
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&arr[i][j]);
//         }
//     }

//     prims(arr,n,0);
// }



// #include<stdio.h>

// #define m 100
// #define inf 99999
// void print(int p[],int j)
// {
//     if(p[j]==-1)
//     {
//         printf("%d",j);
//         return;
//     }
//     print(p,p[j]);
//     printf("--> %d",j);
// }

// int mink(int v[],int d[],int n)
// {
//     int mo=inf;
//     int minii=-1;
//     for(int i=0;i<n;i++)
//     {
//         if(v[i]==0 && d[i]<=mo)
//         {
//             mo=d[i];
//             minii=i;
//         }
//     }return minii;
// }

// void dj(int arr[m][m],int n,int s,int dis)
// {
//     int p[n];
//     int d[n];
//     int v[n];
//     for(int i=0;i<n;i++)
//     {
//         p[i]=-1;
//         v[i]=0;
//         d[i]=inf;
//     }
//     d[s]=0;
//     for(int c=0;c<n-1;c++)
//     {
//         int u=mink(v,d,n);
//         v[u]=1;
//         for(int i=0;i<n;i++)
//         {
//             if(d[u]+arr[u][i]<d[i]&& v[i]==0&& arr[u][i])
//             {
//                 d[i]=d[u]+arr[u][i];
//                 p[i]=u;
//             }
//         }
//     }
//     if(d[dis]==inf) printf("noo");
//     else {
//         print(p,dis);
//         printf("\n%d",d[dis]);
//     }
// }

// int main()
// {
//     int n,d;
//     printf("Enter the no of vertex");
//     scanf("%d%d",&n,&d);

//     int arr[m][m];
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&arr[i][j]);
//         }
//     }

//     dj(arr,n,0 ,d);
// }





// #include<stdio.h>
// #define m 100
// #define inf 99999
// void print(int p[],int j)
// {
//     if(p[j]==-1)
//     {
//         printf("%d",j);
//         return;
//     }
//     print(p,p[j]);
//     printf("--> %d",j);
// }



// void dj(int g[m][m],int n,int s,int dis)
// {
//     int p[n];
//     int d[n];
//     for(int i=0;i<n;i++)
//     {
//         // v[i]=0;
//         d[i]=inf;
//         p[i]=-1;
//     }
//     d[s]=0;
//     for(int c=0;c<n-1;c++)
//     {
//         for(int u=0;u<n;u++)
//         {
//             for(int v=0;v<n;v++)
//             {
//                 if(d[u]+g[u][v]<d[v] && g[u][v]!=0 && d[u]!=inf)
//                 {
//                     d[v]=d[u]+g[u][v];
//                     p[v]=u;
//                 }
//             }
//         }
//     }
//     for(int u=0;u<n;u++)
//     {
//         for(int v=0;v<n;v++)
//         {
//             if(d[u]+g[u][v]<d[v] && g[u][v]!=0 && d[u]!=inf)
//             {
//                 printf("noo");
//                 return;
//             }
//         }
//     }
    
//     if(d[dis]==inf) printf("noo");
//     else {
//         print(p,dis);
//         printf("\n%d to",d[dis]);
//     }
// }

// int main()
// {
//     int n,d;
//     printf("Enter the no of vertex");
//     scanf("%d%d",&n,&d);

//     int arr[m][m];
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     int s=0;
//     dj(arr,n,s ,d);
// }




// #include<stdio.h>

// #define m 100
// #define inf 99999
// int arr[m][m];
// int p[m][m];
// // int d[m][m];

// void in(int n)
// {
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             // arr[i][j];
//             if(arr[i][j]==inf && i!=j) p[i][j]=i;
//             else p[i][j]=-1;
//         }
//     }
// }

// void pri(int n)
// {
//     // for(int i=0;i<n;i++)
//     // {
//     //     for(int j=0;j<n;j++)
//     //     {
//     //         printf("%d\t",p[i][j]);
//     //     }
//     //     printf("\n");

//     // }
//     printf("\n");
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//             printf("%d\t",arr[i][j]);
//         }
//         printf("\n");
//     }
// }


// void flo(int n)
// {
//     in(n);
//     for(int k=0;k<n;k++)
//     {
//         for(int i=0;i<n;i++)
//         {
//             for(int j=0;j<n;j++)
//             {
//                 if(arr[i][k]+arr[k][j]<arr[i][j] && arr[i][k]!=inf && arr[k][j]!=inf)
//                 {
//                     arr[i][j]=arr[i][k]+arr[k][j];
//                     p[i][j]=arr[k][j];
                   
//                 }
//             }
//         }
//         pri(n);
//     }
// }

// #include<stdio.h>
// #define m 100
// int arr[m][m];
// int s[m][m];

// void flo(int n ,int p[])
// {
//     for (int i = 0; i < n; i++)
//     {
//         arr[i][i]=0;
//     }
//     for(int l=2;l<=n-1;l++)
//     {
//         for(int i=1;i<n-l+1;i++)
//         {
//             int j=i+l-1;
//             arr[i][j]=99999;
//             for(int k=1;k<j;k++)
//             {
//                 int c=arr[i][k]+arr[k+1][j]+p[i-1]*p[j]*p[k];
//                 if(arr[i][j]>c)
//                 {
//                     arr[i][j]=c;
//                     s[i][j]=k;
//                 }
//             }

//         }
//     }
    
// }


// void pri(int count)
// {
//     for (int  i = 1; i <= count; i++)
//     {
//         /* code */
//         for (int  j= 1; j <= count; j++)
//         {
//             /* code */
//             printf("%d\t",arr[i][j]);
//         }
//         printf("\n");
        
//     }
//     printf("\n");
//     for (int  i = 1; i <= count; i++)
//     {
//         /* code */
//         for (int  j= 1; j <= count; j++)
//         {
//             /* code */
//             printf("%d\t",s[i][j]);
//         }
//         printf("\n");
        
//     }
// }
// int main()
// {
//     int n;
//     printf("Enter the no of v:");
//     scanf("%d",&n);
//     int p[n+1];
//     // int arr[m][m];
//     for(int i=0;i<=n;i++)
//     {
//         scanf("%d",&p[i]);
//     }
//     flo(n+1,p);
//     pri(n);
// }





#include<stdio.h>
#include <stdlib.h>

#include<math.h>


int arr[100];

int iss(int k,int i)
{
    for(int j=1;j<k;j++)
    {
        if(arr[j]==i || abs(arr[j]-i)==abs(k-j)) return 0;
    }
    return 1;
}



void que(int n,int k)
{
    for(int i=1;i<=n;i++)
    {
        if(iss(k,i))
        {
            arr[k]=i;
            if(k==n)
            {
                for(int j=1;j<=n;j++)
                {
                    for(int k=1;k<=n;k++)
                    {
                        if(arr[j]==k) printf("q");
                        else printf("-");
                    }
                    printf("\n");
                }printf("\n");
            }
            else que(n,k+1);
        }
    }
}


int main()
{
    int n;
    printf("enter the nof q");
    scanf("%d",&n);
    que(n,1);
}