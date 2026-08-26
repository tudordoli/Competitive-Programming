#include <bits/stdc++.h>
using namespace std;
#include <bits/stdc++.h>
using namespace std;

bool possible(map<char, int> &mp, char last, long long rem) {
    for (auto p : mp) {
        if (p.first == last) {
            if (p.second > rem / 2) return false;
        } else {
            if (p.second > (rem + 1) / 2) return false;
        }
    }
    return true;
}

bool backtrack(map<char, int> &mp, long long n, string &solution) {
    if (solution.size() == n) {
        return true;
    }
    for (auto &p : mp) {
        if (p.second > 0) {
            if (solution.empty() || p.first != solution.back()) {
                solution.push_back(p.first);
                p.second--;
                long long rem = n - solution.size();
                if (possible(mp, p.first, rem)) {
                    if (backtrack(mp, n, solution)) return true;
                }
                p.second++;
                solution.pop_back();
            }
        }
    }
    return false;
}

int main() {
    string s, solution;
    long long n;
    map<char, int> mp;
    cin >> s;
    n = s.size();
    for (char c : s) {
        mp[c]++;
    }
    if (backtrack(mp, n, solution)) cout << solution;
    else cout << -1;
}
// GREEDY
/*int main() {
    string s, solution;
    map<char, int> mp;
    cin>>s;
    for (char c: s) mp[c]++;
    int n = s.size();
    for (auto p : mp) {
        if (p.second > (n + 1) / 2) {
            cout << -1;
            return 0;
        }
    }
    priority_queue<pair<int, char>> pq;
    for (auto p: mp) {
        pq.push({p.second, p.first});
    }
    while (!pq.empty()) {
        pair a=pq.top();
        pq.pop();
        if (solution.empty() || solution.back()!=a.second) {
            solution.push_back(a.second);
            a.first--;
            if (a.first>0) pq.push(a);
        }
        else {
            if (pq.empty()) {
                cout<<-1;
                return 0;
            }
            pair b=pq.top();
            pq.pop();
            solution.push_back(b.second);
            b.first--;
            pq.push(a);
            if (b.first>0) pq.push(b);
        }
    }
    cout<<solution;
}*/