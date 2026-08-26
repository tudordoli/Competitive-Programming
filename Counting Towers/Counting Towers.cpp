#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, mod=1e9+7;
    vector <long long> targets;
    cin>>n;
    for (long long i=0; i<n; i++) {
        long long x;
        cin>>x;
        targets.push_back(x);
    }
    long long maxe=*max_element(targets.begin(),targets.end());
    vector<vector <long long>> dp(maxe+1, vector<long long>(3,0));
    dp[1][0]=1;
    dp[1][1]=1;
    for (long long i=2; i<=maxe; i++) {
        dp[i][0] = (4 * dp[i-1][0] + dp[i-1][1]) % mod;
        dp[i][1] = (dp[i-1][0] + 2 * dp[i-1][1]) % mod;
    }
    for (long long j:targets) cout<<(dp[j][0]+dp[j][1])%mod<<'\n';
}