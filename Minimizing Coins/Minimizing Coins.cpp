#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, target;
    cin>>n>>target;
    vector<long long> dp(target+1, 1e9), coins(n+1);
    for (long long i=0; i<n; i++) cin>>coins[i];
    dp[0]=0;
    for (long long i=1; i<=target; i++) {
        for (long long j:coins) {
            if (i-j>=0) dp[i]=min(dp[i], dp[i-j]+1);
        }
    }
    if (dp[target]!=1e9) cout<<dp[target];
    else cout<<-1;
}