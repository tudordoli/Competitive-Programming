#include <bits/stdc++.h>
using namespace std;
vector<int> digits(long long x) {
    vector <int> v;
    while (x) {
        v.push_back(x%10);
        x=x/10;
    }
    return v;
}
int main() {
    long long n;
    cin>>n;
    vector<long long> dp(n+1, 1e9);
    dp[0]=0;
    for (long long i=1; i<=n; i++) {
        for (long long j:digits(i)) {
           if (i-j>=0) dp[i]=min(dp[i], dp[i-j]+1);
        }
    }
    cout<<dp[n];
}