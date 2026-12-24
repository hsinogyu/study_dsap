#include <bits/stdc++.h>
using namespace std;

int N;
int D[1001];

void init() {
    cin >> N;
}

void process() {
    // 초기값 구하기
    D[1] = 1;
    D[2] = 2;

    // 점화식 찾기
    for (int i = 3; i <= N; i++) {
        D[i] = (D[i-1] + D[i-2]) % 10007;
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();
    cout << D[N] << '\n';

    return 0;
}