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

void solve() {

    // Code Here

    int n,e; cin >> n >> e; 

    vi graph[n+1];

    for(int i=0; i<e;i++){
        int u,v; cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<int>dist(n+1,-1);
    vector<int> visited(n+1,0);
    vector<int>parent(n+1,-1);

    queue<int>q;
    q.push(1);
    visited[1]++;
    dist[1]=0;

    while(!q.empty()){
        int node=q.front();
        q.pop();

        for(auto child:graph[node]){

            if(visited[child]){
                continue;
            }

            visited[child]=1;
            q.push(child);
            dist[child]=dist[node]+1;
            parent[child]=node;
        }
    }

    // source node to every node sortest distance 

    for(int i=1; i<=n;i++){
        cout << dist[i]<<" ";
    }
    cout << endl;

    //  source node to destination node sortest distance node 

    vector<int>path;
    int dest=0;

    while(dest!=-1){
        path.push_back(dest);
        dest=parent[dest];
    }

    for(int i=0; i<path.size();i++){
        cout << path[i]<<" ";
    }
    cout << endl;


}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc = 1;
   // cin >> tc;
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