#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, target, mod=1000000007;
    cin>>n>>target;
    vector <long long> dp(target+1, 0), coins(n);
    for (long long i=0; i<n; i++) cin>>coins[i];
    dp[0]=1;
    for (long long i=1; i<=target; i++) {
        for (long long j:coins) {
            if (i-j>=0) dp[i]=(dp[i]+dp[i-j])%mod;
        }
    }
    cout<<dp[target];
}