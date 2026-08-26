#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, count=0, start=0;
    map <long long, long long> mp;
    cin>>n;
    for (long long i=1; i<=n; i++) {
        long long x;
        cin>>x;
        if (mp.count(x)) {
            start=max(start, mp[x]);
        }
        count=count+i-start;
        mp[x]=i;
    }
    cout<<count;
}