#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, m;
    cin>>n>>m;
    vector<vector<long long>> dp(n+1,vector<long long> (m+2, 0));
    vector<long long> a(n+1);
    for (long long i=1; i<=n; i++) cin>>a[i];
    if (a[1] == 0) {
        for (long long j = 1; j <= m; j++)
            dp[1][j] = 1;
    } else {
        dp[1][a[1]] = 1;
    }
    for (long long i=2; i<=n; i++) {
        if (a[i]==0) {
            for (long long j=1; j<=m; j++) {
                dp[i][j]=(dp[i][j]+dp[i-1][j-1])%1000000007;
                dp[i][j]=(dp[i][j]+dp[i-1][j])%1000000007;
                dp[i][j]=(dp[i][j]+dp[i-1][j+1])%1000000007;
            }
        }
        else {
            long long j = a[i];
            dp[i][j]=(dp[i][j]+dp[i-1][j-1])%1000000007;
            dp[i][j]=(dp[i][j]+dp[i-1][j])%1000000007;
            dp[i][j]=(dp[i][j]+dp[i-1][j+1])%1000000007;
        }
    }
    long long ans = 0;
    for (long long j = 1; j <= m; j++) {
        ans = (ans + dp[n][j]) % 1000000007;
    }
    cout << ans;
}