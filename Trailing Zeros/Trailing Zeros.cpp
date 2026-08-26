#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n, cnt=0, div=5;
    cin>>n;
    while (n/div!=0) {
        cnt=cnt+(n/div);
        div=div*5;
    }
    cout<<cnt;
}