#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, target;
    cin>>n>>target;
    vector<long long> dp(target+1, 0), prices(n), pages(n);
    for (long long i=0; i<n; i++) cin>>prices[i];
    for (long long i=0; i<n; i++) cin>>pages[i];
    dp[0]=0;
    for (long long j = 0; j < n; j++) {
        for (long long i = target; i >= prices[j]; i--) {
            dp[i] = max(dp[i], dp[i - prices[j]] + pages[j]);
        }
    }
    cout<<dp[target];
}