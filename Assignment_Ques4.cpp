#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int M, N;
    if(!(cin >> M >> N)) return 0;
    vector<string> grid(M);
    for(int i=0;i<M;i++){
        string row;
        cin >> row;
        if((int)row.size() == N) grid[i]=row;
        else{
            grid[i].clear();
            grid[i].reserve(N);
            grid[i].push_back(' ');
            // fallback for space-separated numbers
            grid[i].pop_back();
            grid[i].resize(0);
            grid[i].push_back('0');
            grid[i].pop_back();
            cin.clear();
            cin.seekg(0, ios::cur);
            // read N tokens
            grid[i].clear();
            for(int j=0;j<N;j++){
                char c; cin >> c;
                grid[i].push_back(c);
            }
        }
    }
    int cnt = 0;
    vector<int> dr = {-1,1,0,0}, dc = {0,0,-1,1};
    for(int i=0;i<M;i++){
        for(int j=0;j<N;j++){
            if(grid[i][j] != '1') continue;
            cnt++;
            stack<pair<int,int>> st;
            st.push({i,j});
            grid[i][j] = '0';
            while(!st.empty()){
                auto p = st.top(); st.pop();
                int r = p.first, c = p.second;
                for(int k=0;k<4;k++){
                    int nr = r + dr[k], nc = c + dc[k];
                    if(nr<0||nr>=M||nc<0||nc>=N) continue;
                    if(grid[nr][nc]=='1'){
                        grid[nr][nc]='0';
                        st.push({nr,nc});
                    }
                }
            }
        }
    }
    cout << cnt << '\n';
    return 0;
}
