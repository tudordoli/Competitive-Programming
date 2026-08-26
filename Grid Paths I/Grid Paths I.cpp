#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n;
    cin>>n;
    vector <vector<char>> mat(n+1, vector<char>(n+1, 0));
    vector <vector<long long>> dp(n+1, vector<long long>(n+1, 0));
    dp[1][1]=1;
    for (long long i=1; i<=n; i++) {
        for (long long j=1; j<=n; j++) {
            cin>>mat[i][j];
        }
    }
    for (long long i=1; i<=n; i++) {
        for (long long j=1; j<=n; j++) {
                if (mat[i][j]!='*') {
                    if (i-1>0) {
                        dp[i][j]=(dp[i][j]+dp[i-1][j])%1000000007;
                    }
                    if (j-1>0) {
                        dp[i][j]=(dp[i][j]+dp[i][j-1])%1000000007;
                    }
                }
            }
        }
    if (mat[1][1]=='*') cout<<0;
    else cout<<dp[n][n];
}