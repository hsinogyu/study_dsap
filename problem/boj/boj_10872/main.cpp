#include <bits/stdc++.h>
using namespace std;

int N;

void init() {
    cin >> N;
}

void process() {
    long long ans = 1;

    if (N == 0) {
        cout << ans << '\n';
        return;
    }

    for (int i = 1; i <= N; i++) {
        ans *= i;
    }
    cout << ans << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}