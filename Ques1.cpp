#include <bits/stdc++.h>
using namespace std;

class Edge{
public:
    int v;
    int wt;
    Edge(int v , int wt){
        this->v = v;
        this->wt = wt;
    }
};

void dijkstra(int src, vector<vector<Edge>> &graph, int V){
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    vector<int> dist(V, INT_MAX);
    pq.push({0, src});
    dist[src] = 0;

    while(!pq.empty()){
        int u = pq.top().second;
        pq.pop();

        for(Edge e : graph[u]){
            if(dist[e.v] > dist[u] + e.wt){
                dist[e.v] = dist[u] + e.wt;
                pq.push({dist[e.v], e.v});
            }
        }
    }

    for(int d : dist) cout << d << " ";
    cout << endl;
}

void bfs(int src, vector<vector<Edge>> &graph, int V){
    queue<int> q;
    vector<bool> visited(V, false);
    q.push(src);
    visited[src] = true;

    while(!q.empty()){
        int u = q.front(); 
        q.pop();
        cout << u << " ";

        for(Edge e : graph[u]){
            if(!visited[e.v]){
                visited[e.v] = true;
                q.push(e.v);
            }
        }
    }
    cout << endl;
}

void dfsHelper(int u, vector<vector<Edge>> &graph, vector<bool> &visited){
    visited[u] = true;
    cout << u << " ";

    for(Edge e : graph[u]){
        if(!visited[e.v]){
            dfsHelper(e.v, graph, visited);
        }
    }
}

void dfs(int src, vector<vector<Edge>> &graph, int V){
    vector<bool> visited(V, false);
    dfsHelper(src, graph, visited);
    cout << endl;
}

int main() {
    int V = 6;
    vector<vector<Edge>> graph(V);

    graph[0].push_back(Edge(1,2));
    graph[0].push_back(Edge(2,4));

    graph[1].push_back(Edge(2,1));
    graph[1].push_back(Edge(3,7));

    graph[2].push_back(Edge(4,3));

    graph[3].push_back(Edge(5,1));

    graph[4].push_back(Edge(3,2));
    graph[4].push_back(Edge(2,5));

    dijkstra(1, graph, V);
    bfs(1, graph, V);
    dfs(1, graph, V);

    return 0;
}
