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

/*
Time Complexity:
    O(n^2 + e)
    = O(n^2)  (since n^2 dominates e in worst case)

Explanation:
    - Finding minimum distance node takes O(n) each iteration
    - This runs for n nodes → O(n^2)
    - Relaxation over all edges → O(e)

Space Complexity:
    O(n + e)
    - adjacency list stores all edges → O(e)
    - distance + visited array → O(n)
*/

void solve() {

    // Code Here

    int n,e; cin >> n >> e;

    vector<pair<int,int>>graph[n+1];

    for(int i=0;i<e;i++){
        int u,v,w; cin >> u >> v >> w;;
        graph[u].push_back({v,w});
        graph[v].push_back({u,w});
    }

    vi explored(n+1,0);
    vector<int>dist(n+1,INT_MAX);

    dist[1]=0;

     priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;

     q.push({0,1});

     // majhe majhe reverse vabe cinta korbi 
     // source to destination and destination to source chek korle bujha jabe
     


     while(!q.empty()){

        int node=q.top().second;
        q.pop();
        if(explored[node]) continue;
         explored[node] = 1;


        for(auto [child,w]:graph[node]){

            if(dist[node]+w<dist[child]){
                dist[child]=w+dist[node];
                q.push({dist[child],child});
                
            }
        }


     }

     for(int i=0; i<n;i++)
     cout << dist[i] << " ";

     cout << endl;

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc = 1;
    cin >> tc;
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