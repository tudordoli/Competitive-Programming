#include <bits//stdc++.h>
using namespace std;
int main() {
    string s;
    long long cnt=1, cntmax=0, i;
    cin>>s;
    for (i=1; i<s.size(); i++) {
        if (s[i]==s[i-1]) cnt++;
        else
        {
            if (cnt>cntmax) cntmax=cnt;
            cnt=1;
        }
    }
    if (cnt>cntmax) cntmax=cnt;
    cout<<cntmax;
}