#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, target;
    cin>>n>>target;
    vector<long long> coins(n), dp(target+1, 0);
    for (long long i=0; i<n; i++) cin>>coins[i];
    sort(coins.begin(), coins.end());
    dp[0]=1;
    for (long long j: coins) {
        for (long long i=1; i<=target; i++) {
            if (i-j>=0) dp[i]=(dp[i]+dp[i-j])%1000000007;
        }
    }
    cout<<dp[target];
}