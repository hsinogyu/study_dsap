#include <bits/stdc++.h>
using namespace std;

long long A, B, C;

void init() {
    cin >> A >> B >> C;
}

long long process() {
    return A + B + C;
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    cout << process() << '\n';

    return 0;
}
