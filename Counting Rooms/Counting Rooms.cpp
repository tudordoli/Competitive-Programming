#include <bits/stdc++.h>
using namespace std;
void dfs (const long long n, const long long m, pair<long long, long long> start, vector<vector<long long>> & visited, vector<string> & grid ) {
    long long a=start.first;
    long long b=start.second;
    visited[a][b]=1;
    if (a+1<n && !visited[a+1][b] && grid[a+1][b]=='.') dfs(n, m, {a+1, b}, visited, grid);
    if (a-1>=0 && !visited[a-1][b] && grid[a-1][b]=='.') dfs(n, m, {a-1, b}, visited, grid);
    if (b+1<m && !visited[a][b+1] && grid[a][b+1]=='.') dfs(n, m, {a, b+1}, visited, grid);
    if (b-1>=0 && !visited[a][b-1] && grid[a][b-1]=='.') dfs(n, m, {a, b-1}, visited, grid);
}
int main() {
    long long n, m, i, j, count=0;
    cin>>n>>m;
    vector<string> grid(n);
    vector<vector<long long>> visited(n, vector<long long> (m, 0));
    for (i=0; i<n; i++) cin>>grid[i];
    for (i=0; i<n; i++) {
        for (j=0; j<m; j++) {
            if (grid[i][j]=='.' && visited[i][j]==0) {
                count++;
                dfs(n, m, {i, j}, visited, grid);
            }
        }
    }
    cout<<count;
}