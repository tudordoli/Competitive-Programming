#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, ans=1;
    cin>>n;
    vector <int> numbers(n+1), pos(n+1);
    for (int i=1; i<=n; i++) {
        cin>>numbers[i];
        pos[numbers[i]]=i;
    }
    for (int i=1; i<n; i++) {
        if (pos[i+1]<pos[i]) ans++;
    }
    cout<<ans;
}