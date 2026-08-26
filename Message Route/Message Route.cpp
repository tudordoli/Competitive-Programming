#include <bits/stdc++.h>
using namespace std;
void bfs(queue <long long> & q, vector<vector<long long>> & neighbors, vector<long long> & distance) {
    while (!q.empty()) {
        long long x;
        x=q.front();
        q.pop();
        for (auto i:neighbors[x]) {
            if (distance[i]==-1) {
                q.push(i);
                distance[i]=distance[x]+1;
            }
        }
    }
}
int main() {
    long long n, m;
    cin>>n>>m;
    vector<vector<long long>> neighbors(n+1);
    vector<long long> distance(n+1, -1);
    queue <long long> q;
    for (long long i=0; i<m; i++) {
        long long a, b;
        cin>>a>>b;
        neighbors[a].push_back(b);
        neighbors[b].push_back(a);
    }
    distance[1]=1;
    q.push(1);
    bfs(q,neighbors,distance);
    if (distance[n]==-1) cout<<"IMPOSSIBLE";
    else {
        cout<<distance[n]<<'\n';
        long long dist=distance[n]-1;
        vector <long long> path;
        path.push_back(n);
        while (dist>1) {
            for (auto x:neighbors[path[path.size()-1]]) {
                if (distance[x]==dist) {
                    dist--;
                    path.push_back(x);
                    break;
                }
            }
        }
        path.push_back(1);
        reverse(path.begin(), path.end());
        for (auto x:path) cout<<x<<' ';
    }
}