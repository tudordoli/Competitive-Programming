#include <bits/stdc++.h>
using namespace std;
vector <string> gray(int n, vector<string> v) {
    if (n==1) {
        v.push_back("0");
        v.push_back("1");
        return v;
    }
    else {
        v = gray(n - 1, v);
        for (int x = v.size() - 1; x >= 0; x--) {
            v.push_back('1' + v[x]);
            v[x] = '0' + v[x];
        }
    }
    return v;
}
int main() {
    int n;
    vector <string> v;
    cin>>n;
    v=gray(n, v);
    for (string x: v) {
        cout<<x<<'\n';
    }
}