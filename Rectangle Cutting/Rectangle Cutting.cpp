#include <bits/stdc++.h>
using namespace std;
int main() {
    long long a, b;
    cin>>a>>b;
    vector<vector<long long>> mat(a+1, vector<long long> (b+1,0));
    for (long long i = 1; i<=a; i++) {
        mat[i][1]=i-1;
    }
    for (long long i = 1; i<=b; i++) {
        mat[1][i]=i-1;
    }
    for (long long i=2; i<=a; i++) {
        for (long long j=2; j<=b; j++) {
            if (i!=j) {
                mat[i][j] = 1e9;
                for (long long k = 1; k < i; k++) {
                    mat[i][j] = min(mat[i][j],
                        mat[k][j] + mat[i-k][j] + 1);
                }
                for (long long k = 1; k < j; k++) {
                    mat[i][j] = min(mat[i][j],
                        mat[i][k] + mat[i][j-k] + 1);
                }
            }
        }
    }
    cout<<mat[a][b];
}