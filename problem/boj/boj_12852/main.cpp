#include <bits/stdc++.h>
using namespace std;

int N;
int D[1000001];
int pre[1000001];

void init() {
    cin >> N;
    for (int i = 1; i <= N; i++) {
        D[i] = -1;
    }
}

void process() {
    D[1] = 0;
    pre[1] = 0;

    for (int i = 2; i <= N; i++) {
        D[i] = D[i-1];
        pre[i] = i - 1;
        if (i % 2 == 0 && D[i] > D[i / 2]) {
            D[i] = D[i / 2];
            pre[i] = i / 2;
        }
        if (i % 3 == 0 && D[i] > D[i / 3]) {
            D[i] = D[i / 3];
            pre[i] = i / 3;
        }
        D[i] = D[i] + 1;
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();
    cout << D[N] << '\n';
    int cur = N;
    while (true) {
        cout << cur << ' ';
        if (cur == 1) break;
        cur = pre[cur];
    }

    return 0;
}