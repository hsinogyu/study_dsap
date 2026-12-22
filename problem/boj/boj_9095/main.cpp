#include <bits/stdc++.h>
using namespace std;

int N;
int D[11];

void init() {
    cin >> N;
    for (int i = 0; i < N + 1; i++) {
        D[i] = -1;
    }
}

void process() {
    // 초기값
    D[1] = 1;
    D[2] = 2;
    D[3] = 4;

    // 점화식
    for (int i = 4; i < N + 1; i++) {
        D[i] = D[i - 1] + D[i - 2] + D[i - 3];
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    for (int t = 1; t <= T; t++) {
        init();
        process();
        cout << D[N] << '\n';
    }

    return 0;
}
