#include <bits/stdc++.h>
using namespace std;

int N;
int D[1000001];

void init() {
    cin >> N;
    for (int i = 0; i < N + 1; i++) {
        D[i] = -1;
    }
}

int my_min(int a, int b, int c) {
    if (a < b) {
        if (a < c) return a;
        else return c;
    } else if (b < c) {
        return b;
    } else {
        return c;
    }
}

void process() {
    // D[0]: 사용하지 않는 값
    
    // 초기값
    D[1] = 0;

    // 점화식
    for (int i = 2; i < N + 1; i++) {
        int a;
        if (i % 3 == 0) {
            a = D[i / 3];
        } else {
            a = INT_MAX;
        }
        
        int b;
        if (i % 2 == 0) {
            b = D[i / 2];
        } else {
            b = INT_MAX;
        }

        int c = D[i - 1];

        D[i] = my_min(a, b, c) + 1;
    }
    /* 점화식 코드 최적화
    for (int i = 2; i < N + 1; i++) {
        D[i] = D[i - 1];
        if (i % 2 == 0) D[i] = min(D[i], D[i / 2]);
        if (i % 3 == 0) D[i] = min(D[i], D[i / 3]);
        D[i] = D[i] + 1;
    }
    */
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();
    cout << D[N] << '\n';

    return 0;
}
