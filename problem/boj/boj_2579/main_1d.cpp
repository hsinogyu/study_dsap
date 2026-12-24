#include <bits/stdc++.h>
using namespace std;

int N, total;
int S[301];
int D[301];

void init() {
    cin >> N;
    total = 0;
    for (int i = 1; i <= N; i++) {
        cin >> S[i];
        total += S[i];
    }
}

void process() {
    // 초기값
    D[1] = S[1];
    D[2] = S[2];
    D[3] = S[3];
    
    // 점화식
    for (int i = 4; i <= N; i++) {
        D[i] = min(D[i-2], D[i-3]) + S[i];
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    if (N == 1 || N == 2) {
        cout << total << '\n';
        return 0;
    }
    process();
    cout << total - min(D[N-1], D[N-2]) << '\n';

    return 0;
}