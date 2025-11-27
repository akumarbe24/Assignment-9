#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, K, E;
    if(!(cin >> N >> K >> E)) return 0;
    vector<vector<pair<int,int>>> g(N+1);
    for(int i=0;i<E;i++){
        int u,v,w; cin >> u >> v >> w;
        g[u].push_back({v,w});
    }
    const int INF = 1e9;
    vector<int> dist(N+1, INF);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    dist[K]=0; pq.push({0,K});
    while(!pq.empty()){
        auto t = pq.top(); pq.pop();
        int d = t.first, u = t.second;
        if(d!=dist[u]) continue;
        for(auto &e: g[u]){
            int v = e.first, w = e.second;
            if(dist[v] > d + w){
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    int mx = 0;
    for(int i=1;i<=N;i++){
        if(dist[i]==INF){ cout << -1 << '\n'; return 0; }
        mx = max(mx, dist[i]);
    }
    cout << mx << '\n';
    return 0;
}
