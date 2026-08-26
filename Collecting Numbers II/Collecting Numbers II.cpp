#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m, ans = 1, a, b;
    cin >> n >> m;
    vector<int> numbers(n + 1), pos(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> numbers[i];
        pos[numbers[i]] = i;
    }
    for (int j = 1; j < n; j++) {
        if (pos[j + 1] < pos[j]) ans++;
    }
    for (int i = 1; i <= m; i++) {
        cin >> a >> b;
        int x = numbers[a];
        int y = numbers[b];
        set<pair<int,int>> affected;
        if (x > 1) affected.insert({x - 1, x});
        if (x < n) affected.insert({x, x + 1});
        if (y > 1) affected.insert({y - 1, y});
        if (y < n) affected.insert({y, y + 1});
        for (auto p : affected) {
            if (pos[p.second] < pos[p.first]) ans--;
        }
        swap(pos[numbers[a]], pos[numbers[b]]);
        swap(numbers[a], numbers[b]);
        for (auto p : affected) {
            if (pos[p.second] < pos[p.first]) ans++;
        }
        cout << ans << '\n';
    }
}