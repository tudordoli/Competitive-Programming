#include <bits/stdc++.h>
using namespace std;
int main() {
    string s, a, b;
    int count=0, ok=0;
    char odd;
    map<char, int> mp;
    cin>>s;
    for (char c:s) {
        mp[c]++;
    }
    for (auto p:mp) {
        if (p.second%2==1) {
            if (count>0) {
                cout<<"NO SOLUTION";
                ok=1;
                break;
            }
            else {
                count++;
                odd=p.first;
            }
        }
        else {
            for (int i=0; i<p.second/2; i++) {
                a.push_back(p.first);
            }
        }
    }
    if (count==1) {
        for (int i=0; i<mp[odd]/2; i++) {
            a.push_back(odd);
        }
    }
    b=a;
    reverse(b.begin(), b.end());
    if (count==1 and ok==0) cout<<a+odd+b;
    else if (ok==0) cout<<a+b;
}