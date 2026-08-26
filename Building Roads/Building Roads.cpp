#include <bits/stdc++.h>
using namespace std;
void dfs(long long start, vector<long long>& visited, vector<vector<long long>>& neighbors) {
    if (!visited[start]) {
        visited[start] = 1;
        for (auto neighbor : neighbors[start]) {
            dfs(neighbor, visited, neighbors);
        }
    }
}
int main() {
    long long n, m, count=0;
    cin>>n>>m;
    vector <pair<long long, long long>> new_edges;
    vector<vector<long long>> neighbors(n+1);
    vector <long long> visited(n+1, 0);
    for (long long i=0; i<m; i++) {
        long long a, b;
        cin>>a>>b;
        neighbors[a].push_back(b);
        neighbors[b].push_back(a);
    }
    dfs(1, visited, neighbors);
    count=1;
    for (long long i=2; i<=n; i++) {
        if (!visited[i]) {
            dfs(i, visited, neighbors);
            new_edges.push_back({i-1, i});
            count++;
        }
    }
    cout<<count-1<<'\n';
    for (auto edge:new_edges) cout<<edge.first<<' '<<edge.second<<'\n';
}