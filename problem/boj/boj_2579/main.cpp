#include <bits/stdc++.h>
using namespace std;

int N;
int S[301];
int D[301][3];

void init() {
    cin >> N;
    for (int i = 1; i <= N; i++) {
        cin >> S[i];
    }
}

int my_max(int a, int b) {
    return a > b ? a : b;
}

void process() {
    // 초기값 정하기
    D[1][1] = S[1];
    D[1][2] = 0;
    D[2][1] = S[2];
    D[2][2] = D[1][1] + S[2];

    // 점화식 구하기
    for (int i = 3; i <= N; i++) {
        D[i][1] = my_max(D[i-2][1], D[i-2][2]) + S[i];
        D[i][2] = D[i-1][1] + S[i];
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    if (N == 1) {
        cout << S[1] << '\n';
        return 0;
    }
    process();
    cout << my_max(D[N][1], D[N][2]) << '\n';

    return 0;
}