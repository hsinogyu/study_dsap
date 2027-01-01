#include <bits/stdc++.h>
using namespace std;

int A, B;

void init() {
    cin >> A >> B;
}

void process() {
    cout << A + B << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    for (int t = 1; t <= T; t++) {
        init();
        process();
    }

    return 0;
}