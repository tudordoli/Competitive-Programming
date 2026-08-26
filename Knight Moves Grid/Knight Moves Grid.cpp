#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<vector<int>> matrix(n, vector<int>(n, -1));
    queue <pair<int, int>> q;
    q.push({0, 0});
    matrix[0][0]=0;
    while (!q.empty()) {
        auto [x, y]=q.front();
        q.pop();
        if (x+1<n && y+2<n && x+1>=0 && y+2>=0 && matrix[x+1][y+2]==-1) {
            matrix[x+1][y+2]=matrix[x][y]+1;
            q.push({x+1, y+2});
        }
        if (x-1<n && y+2<n && x-1>=0 && y+2>=0 && matrix[x-1][y+2]==-1) {
            matrix[x-1][y+2]=matrix[x][y]+1;
            q.push({x-1, y+2});
        }
        if (x+1<n && y-2<n && x+1>=0 && y-2>=0 && matrix[x+1][y-2]==-1) {
            matrix[x+1][y-2]=matrix[x][y]+1;
            q.push({x+1, y-2});
        }
        if (x-1<n && y-2<n && x-1>=0 && y-2>=0 && matrix[x-1][y-2]==-1) {
            matrix[x-1][y-2]=matrix[x][y]+1;
            q.push({x-1, y-2});
        }
        if (x+2<n && y+1<n && x+2>=0 && y+1>=0 && matrix[x+2][y+1]==-1) {
            matrix[x+2][y+1]=matrix[x][y]+1;
            q.push({x+2, y+1});
        }
        if (x-2<n && y+1<n && x-2>=0 && y+1>=0 && matrix[x-2][y+1]==-1) {
            matrix[x-2][y+1]=matrix[x][y]+1;
            q.push({x-2, y+1});
        }
        if (x+2<n && y-1<n && x+2>=0 && y-1>=0 && matrix[x+2][y-1]==-1) {
            matrix[x+2][y-1]=matrix[x][y]+1;
            q.push({x+2, y-1});
        }
        if (x-2<n && y-1<n && x-2>=0 && y-1>=0 && matrix[x-2][y-1]==-1) {
            matrix[x-2][y-1]=matrix[x][y]+1;
            q.push({x-2, y-1});
        }
    }
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            cout<<matrix[i][j]<<' ';
        }
        cout<<'\n';
    }
}