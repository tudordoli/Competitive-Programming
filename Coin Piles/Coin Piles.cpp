#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, a, b;
    cin>>n;
    for (long long i=1; i<=n; i++) {
        cin>>a>>b;
        if ((a+b)%3!=0) cout<<"NO"<<'\n';
        else if (max(a, b) <= 2 * min(a, b)) cout<<"YES"<<'\n';
        else cout<<"NO"<<'\n';
    }
}