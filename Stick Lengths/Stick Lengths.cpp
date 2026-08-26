#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, ans=0, median;
    cin>>n;
    vector <long long> v(n);
    for (long long i=0; i<n; i++) cin>>v[i];
    sort(v.begin(), v.end());
    median=v[n/2];
    for (long long i=0; i<n; i++) {
        ans=ans+abs(median-v[i]);
    }
    cout<<ans;
}