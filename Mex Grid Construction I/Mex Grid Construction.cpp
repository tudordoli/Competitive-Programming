#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n;
    cin>>n;

    for (long long i=0; i<n; i++) {
        for (long long j=0; j<n; j++) cout<<(i^j)<<' ';
        cout<<'\n';
    }
}
