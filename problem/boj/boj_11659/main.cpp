#include <bits/stdc++.h>
using namespace std;

int N, M;
int D[100001];

void init() {
    cin >> N >> M;
    D[0] = 0;
    for (int i = 1; i <= N; i++) {
        int input;
        cin >> input;
        D[i] = D[i - 1] + input;
    }
}

void process() {
    for (int i = 0; i < M; i++) {
        int a, b;
        cin >> a >> b;
        cout << D[b] - D[a - 1] << '\n';
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}