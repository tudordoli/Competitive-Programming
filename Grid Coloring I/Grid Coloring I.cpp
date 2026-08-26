#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, m;
    vector<string> grid;
    cin>>n>>m;
    for (long long i=0; i<n; i++) {
        string s;
        cin>>s;
        grid.push_back(s);
    }
    for (long long i=0; i<n; i++) {
        for (long long j=0; j<m; j++) {
            if ((i+j)%2==0) {
                if (grid[i][j]=='A') grid[i][j]='B';
                else grid[i][j]='A';
            }
            if ((i+j)%2==1) {
                if (grid[i][j]=='C') grid[i][j]='D';
                else grid[i][j]='C';
            }
        }
    }
    for (long long i=0; i<n; i++) cout<<grid[i]<<'\n';
}