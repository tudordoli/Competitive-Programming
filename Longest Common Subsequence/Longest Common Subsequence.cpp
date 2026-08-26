#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, m, i, j;
    cin>>n>>m;
    vector<vector<long long>> dp(n+1, vector<long long>(m+1, 0));
    vector <long long> a(n+1), b(m+1), ans;
    for (i=1; i<=n; i++) cin>>a[i];
    for (i=1; i<=m; i++) cin>>b[i];
    for (i=1; i<=n; i++) {
        for (j=1; j<=m; j++) {
            if (a[i]==b[j]) dp[i][j]=dp[i-1][j-1] + 1;
            else dp[i][j]=max(dp[i-1][j], dp[i][j-1]);
        }
    }
    i=n;
    j=m;
    while (i>0 && j>0) {
        if (a[i] == b[j]) {
            ans.push_back(a[i]);
            i--;
            j--;
        }
        else if (dp[i-1][j] >= dp[i][j-1]) {
            i--;
        }
        else {
            j--;
        }
    }
    reverse(ans.begin(), ans.end());
    cout<<dp[n][m]<<'\n';
    for (i=0; i<dp[n][m]; i++) cout<<ans[i]<<" ";
}