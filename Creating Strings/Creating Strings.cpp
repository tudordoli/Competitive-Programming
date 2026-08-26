#include <bits/stdc++.h>
using namespace std;

void permutation(string &s, vector<string> &v, map<char, int> &mp, string &solution) {
    if (solution.size() == s.size()) {
        v.push_back(solution);
        return;
    }
    for (auto &p : mp) {
        if (p.second > 0) {
            p.second--;
            solution.push_back(p.first);
            permutation(s, v, mp, solution);
            solution.pop_back();
            p.second++;
        }
    }
}
 
int main() {
    string s, solution;
    map<char, int> mp;
    cin>>s;
    vector<string> v;
    for (char i:s) {
        mp[i]++;
    }
    permutation(s, v, mp, solution);
    cout<<v.size()<<'\n';
    for (string x: v) {
        cout<<x<<'\n';
    }
}