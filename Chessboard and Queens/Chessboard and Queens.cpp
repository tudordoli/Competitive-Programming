#include <bits/stdc++.h>
using namespace std;
bool is_blocked(pair<int, int> & p1,  vector <pair<int, int>> & v) {
    for (pair p:v) {
        if (p1==p) return true;
    }
    return false;
}
bool is_attacking(pair<int, int> queen, vector <pair<int, int>> & placed_queens) {
    for (pair p:placed_queens) {
        if (queen.first==p.first) return true;
        if (queen.second==p.second) return true;
        if (queen.first+queen.second==p.first+p.second) return true;
        if (queen.first-queen.second==p.first-p.second) return true;
    }
    return false;
}
void backtrack(long long &ans, vector <pair<int, int>> & placed_queens, vector <pair<int, int>> & blocked) {
    if (placed_queens.size()==8) {
        ans=ans+1;
        return;
    }
    int row = placed_queens.size() + 1;
        for (int col=1; col<=8; col++) {
            pair <int, int> queen={row, col};
            if (!is_blocked(queen, blocked)) {
                if (!is_attacking(queen, placed_queens)) {
                    placed_queens.push_back(queen);
                    backtrack(ans, placed_queens, blocked);
                    placed_queens.pop_back();
                }
            }
        }
}
int main() {
    string board;
    long long ans=0;
    vector <pair<int, int>> blocked, placed_queens;
    for (int i=1; i<=8; i++) {
        cin>>board;
            for (int j=1; j<=8; j++) {
                if (board[j-1]=='*') {
                    pair <int, int> block={i, j};
                    blocked.push_back(block);
                }
            }
    }
    backtrack(ans, placed_queens, blocked);
    cout<<ans;
}