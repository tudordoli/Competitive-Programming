#include <bits/stdc++.h>
using namespace std;
bool bfs(queue<long long> & q, vector <long long> & colors, vector<vector<long long>> & neighbors) {
    while (!q.empty()) {
        long long x;
        x=q.front();
        q.pop();
        for (auto i:neighbors[x]) {
            if (colors[i]==colors[x]) return false;
            else if (colors[i]==0) {
                colors[i]=colors[i] = 3 - colors[x];;
                q.push(i);
            }
        }
    }
    return true;
}
int main() {
    long long n, m, ok=1;
    cin>>n>>m;
    vector <long long> colors(n+1, 0);
    queue<long long> q;
    vector<vector<long long>> neighbors(n+1);
    for (long long i=0; i<m; i++) {
        long long a, b;
        cin>>a>>b;
        neighbors[a].push_back(b);
        neighbors[b].push_back(a);
    }
    for (long long i=1; i<=n; i++) {
        if (colors[i]==0) {
            q.push(i);
            colors[i]=1;
            if (!bfs(q, colors, neighbors)) {
                cout<<"IMPOSSIBLE";
                ok=0;
                break;
            }
        }
    }
    if (ok==1) {
        for (int i = 1; i <= n; i++) cout << colors[i] << ' ';
    }
}