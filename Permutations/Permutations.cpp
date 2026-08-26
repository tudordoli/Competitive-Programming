#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, i;
    cin>>n;
    if (n<=3 && n>1) cout<<"NO SOLUTION";
    else {
        for (i=2; i<=n; i=i+2) {
            cout<<i<<' ';
        }
        for (i=1; i<=n; i=i+2) {
            cout<<i<<' ';
        }
    }
}