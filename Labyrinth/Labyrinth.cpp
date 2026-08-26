#include <bits/stdc++.h>
using namespace std;
void bfs(long long n, long long m, queue<pair<long long, long long>> & q, vector<vector<long long>> & distances, const vector<string> & grid, vector<vector<char>> & moves) {
    while (!q.empty()) {
        auto pos=q.front();
        q.pop();
        long long a=pos.first;
        long long b=pos.second;
        if (a+1<n && (grid[a+1][b] == '.' || grid[a+1][b] == 'B')) {
            if (distances[a+1][b]==-1) {
                distances[a+1][b]=distances[a][b]+1;
                moves[a+1][b]='D';
                q.push({a+1, b});
            }
        }
        if (a-1>=0 && (grid[a-1][b] == '.' || grid[a-1][b] == 'B')){
            if (distances[a-1][b]==-1) {
                distances[a-1][b]=distances[a][b]+1;
                moves[a-1][b]='U';
                q.push({a-1, b});
            }
        }
        if (b+1<m && (grid[a][b+1] == '.' || grid[a][b+1] == 'B')) {
            if (distances[a][b+1]==-1) {
                distances[a][b+1]=distances[a][b]+1;
                moves[a][b+1]='R';
                q.push({a, b+1});
            }
        }
        if (b-1>=0 && (grid[a][b-1] == '.' || grid[a][b-1] == 'B')) {
            if (distances[a][b-1]==-1) {
                distances[a][b-1]=distances[a][b]+1;
                moves[a][b-1]='L';
                q.push({a, b-1});
            }
        }
    }
}
int main() {
    pair<long long, long long> start, end;
    long long n, m, i, j;
    cin>>n>>m;
    vector<string> grid(n);
    vector<vector<char>> moves(n, vector<char> (m));
    vector<vector<long long>> distances(n, vector<long long>(m, -1));
    queue<pair<long long, long long>>  q;
    for (i=0; i<n; i++) cin>>grid[i];
    for (i=0; i<n; i++) {
        for (j=0; j<m; j++) {
            if (grid[i][j]=='A') start={i, j};
            if (grid[i][j]=='B') end={i, j};
        }
    }
    q.push(start);
    distances[start.first][start.second] = 0;
    bfs(n, m, q, distances, grid, moves);
    if (distances[end.first][end.second]!=-1) {
        cout<<"YES"<<'\n'<<distances[end.first][end.second]<<'\n';
        string path;
        long long x = end.first, y = end.second;
        while (make_pair(x, y) != start) {
            char c = moves[x][y];
            path += c;
            if (c == 'D') x--;
            else if (c == 'U') x++;
            else if (c == 'R') y--;
            else if (c == 'L') y++;
        }
        reverse(path.begin(), path.end());
        cout<<path;
    }
    else cout<<"NO";
}