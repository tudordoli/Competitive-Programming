#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, cnt=0, i;
    cin>>n;
    vector<long long> v(n);
    for (i=0; i<n; i++) {
        cin>>v[i];
    }
    for (i=1; i<n; i++) {
        if (v[i]-v[i-1]<0) {
            cnt=cnt+v[i-1]-v[i];
            v[i]=v[i-1];
        }
    }
    cout<<cnt;
}