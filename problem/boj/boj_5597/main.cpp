#include <bits/stdc++.h>
using namespace std;

int board[31];

void init() {
    for (int i = 1; i <= 30; i++) {
        board[i] = 0;
    }

    for (int i = 1; i <= 28; i++) {
        int idx;
        cin >> idx;
        board[idx] = 1;
    }
}

void process() {
    for (int i = 1; i <= 30; i++) {
        if (board[i] == 0) {
            cout << i << '\n';
        }
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}