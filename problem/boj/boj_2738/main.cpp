#include <bits/stdc++.h>
using namespace std;

int N, M;
int m1[100][100];
int m2[100][100];

void init() {
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> m1[i][j];
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> m2[i][j];
        }
    }
}

void process() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << m1[i][j] + m2[i][j] << ' ';
        }
        cout << '\n';
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}