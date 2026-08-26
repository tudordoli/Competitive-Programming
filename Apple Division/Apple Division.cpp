#include <bits/stdc++.h>
using namespace std;
void backtrack(int i, long long &total_sum, vector<long long> &v, long long &ans, long long sum) {
    if (i==v.size()) {
        long long sum2=total_sum-sum;
        ans=min(ans, abs(sum2-sum));
        return;
    }
    backtrack(i+1, total_sum, v, ans, sum+v[i]);
    backtrack(i+1, total_sum, v, ans, sum);
}
int main() {
    long long n, ans, sum=0, total_sum=0;
    cin>>n;
    vector<long long> v(n);
    for (int x=0; x<n; x++) {
        cin>>v[x];
        total_sum=total_sum+v[x];
    }
    ans=total_sum;
    backtrack(0, total_sum, v,ans, sum);
    cout<<ans;
}