#include <bits/stdc++.h>
using namespace std;

int N;
int S[1001][4];
int D[1001][4];

void init() {
    cin >> N;
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= 3; j++) {
            cin >> S[i][j];
        }
    }
}

void process() {
    // 초기값 정하기
    D[1][1] = S[1][1];
    D[1][2] = S[1][2];
    D[1][3] = S[1][3];

    // 점화식 찾기
    for (int i = 2; i <= N; i++) {
        D[i][1] = min(D[i-1][2], D[i-1][3]) + S[i][1];
        D[i][2] = min(D[i-1][1], D[i-1][3]) + S[i][2];
        D[i][3] = min(D[i-1][1], D[i-1][2]) + S[i][3];
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();
    cout << min({D[N][1], D[N][2], D[N][3]}) << '\n';

    return 0;
}