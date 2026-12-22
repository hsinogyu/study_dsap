#include <bits/stdc++.h>
using namespace std;

int D[11];

void process() {
    // 초기값
    D[1] = 1;
    D[2] = 2;
    D[3] = 4;

    // 점화식
    for (int i = 4; i < 11; i++) {
        D[i] = D[i - 1] + D[i - 2] + D[i - 3];
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    process();

    int T; cin >> T;
    for (int t = 1; t <= T; t++) {
        int N; cin >> N;
        cout << D[N] << '\n';
    }

    return 0;
}
