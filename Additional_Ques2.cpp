#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<int>> grid(m, vector<int>(n));
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            cin >> grid[i][j];

    const int INF = 1e9;
    vector<vector<int>> dist(m, vector<int>(n, INF));

    priority_queue<
        pair<int, pair<int,int>>,
        vector<pair<int, pair<int,int>>>,
        greater<pair<int, pair<int,int>>>
    > pq;

    dist[0][0] = grid[0][0];
    pq.push({dist[0][0], {0,0}});

    int dr[4] = {-1,1,0,0};
    int dc[4] = {0,0,-1,1};

    while(!pq.empty()) {
        auto t = pq.top(); pq.pop();
        int d = t.first;
        int r = t.second.first;
        int c = t.second.second;

        if(d != dist[r][c]) continue;

        for(int k = 0; k < 4; k++) {
            int nr = r + dr[k];
            int nc = c + dc[k];
            if(nr < 0 || nr >= m || nc < 0 || nc >= n) continue;

            int nd = d + grid[nr][nc];
            if(nd < dist[nr][nc]) {
                dist[nr][nc] = nd;
                pq.push({nd, {nr, nc}});
            }
        }
    }

    cout << dist[m-1][n-1] << endl;
    return 0;
}
