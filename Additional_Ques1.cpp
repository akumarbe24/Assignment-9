#include <bits/stdc++.h>
using namespace std;

void dfs(int src, vector<vector<int>> &graph, vector<bool> &visited){
    visited[src] = true;

    for(int nbr : graph[src]){
        if(!visited[nbr]){
            dfs(nbr, graph, visited);
        }
    }
}

int main(){
    int V, E;
    cin >> V >> E;

    vector<vector<int>> graph(V);

    for(int i = 0; i < E; i++){
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<bool> visited(V, false);
    int components = 0;

    for(int i = 0; i < V; i++){
        if(!visited[i]){
            components++;
            dfs(i, graph, visited);
        }
    }

    cout << components << endl;

    return 0;
}
