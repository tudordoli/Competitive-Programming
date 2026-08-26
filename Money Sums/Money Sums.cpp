#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, sum=0;
    cin>>n;
    vector<long long> coins(n);
    for (long long i=0; i<n; i++) {
        cin>>coins[i];
        sum+=coins[i];
    }
    vector <long long> dp(sum+1, 0);
    dp[0]=1;
    for (long long j:coins) {
        for (long long i=sum; i>0; i--){
            if (i-j>=0) {
                dp[i]=max(dp[i], dp[i-j]);
            }
        }
    }
    cout<<count(dp.begin(), dp.end(), 1)-1<<'\n';
    for (long long i=1; i<=sum; i++) {
        if (dp[i]) cout<<i<<' ';
    }
}