#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, possible, bad, i;
    cin>>n;
    for (i=1; i<=n; i++) {
        possible=i*i*(i*i-1)/2;
        bad=4*(i-1)*(i-2);
        cout<<possible-bad<<'\n';
    }

}