/*
In The Name Of Allah

From Dust I Have Come I Will be Dust

Author: Md. Shariful Islam Sijan
*/

#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define int long long
#define yes cout << "YES" << nl;
#define no cout << "NO" << nl;
#define vi vector<int>
#define ip(x) for(auto &it : x) cin >> it
#define all(x) x.begin(),x.end()

void dfs(int node ,vector<pair<int,int>>graph[],vi&visited,vi& topo_sort){

    visited[node]=1;

    for(auto [child,w]:graph[node]){

        if(!visited[child]){
            dfs(child,graph,visited,topo_sort);

        }

    }

    topo_sort.push_back(node);


}


// DAG Shortest Path
// Time Complexity: O(V + E)
// Works only for Directed Acyclic Graph (DAG)



void solve() {



    // Code Here
    int n,e ; cin >>  n >> e;

    vector<pair<int,int>>graph[n+1];

    for(int i=0; i<e;i++){
        int u,v,w; cin >> u >> v >> w;
        graph[u].push_back({v,w});

      
    }

    // topological sort because one node use only one bar 
    // other wise jodi eita na kore sortest path ber korte cai tahole 
    // time complixity onek high e cole jabe so 
    // must sselected topolog sort and calculate sortest path 
    vector<int>visited(n+1,0);
    vector<int>topo_sort;

    for(int i=1; i<=n; i++){

        if(!visited[i]){
            dfs(i,graph,visited,topo_sort);
        }

    }

     

    vector<int>dist(n+1,INT_MAX);

    // that means it is source 
    dist[0]=0;

    while(!topo_sort.empty()){

        int node=topo_sort.back();
        topo_sort.pop_back();

        for(auto [child,w]:graph[node]){
            dist[child]=min(dist[child],dist[node]+w);
        }


    }

    for(int i=1; i<=n; i++){
        if(dist[i]==INT_MAX){
            dist[i]=-1;
        
        }
    }

    // output the source node to every node 

    for(int i=1 ; i<=n; i++){
        cout <<dist[i]<<" ";
    }

    cout << endl;




}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc = 1;
    //cin >> tc;
    while(tc--){
        solve();
    }
}

/**
░█████╗░░░░░░░░░░░░░░░
██╔══██╗░░██╗░░░░██╗░░
██║░░╚═╝██████╗██████╗
██║░░██╗╚═██╔═╝╚═██╔═╝
╚█████╔╝░░╚═╝░░░░╚═╝░░
░╚════╝░░░░░░░░░░░░░░░
**/