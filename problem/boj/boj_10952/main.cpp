#include <bits/stdc++.h>
using namespace std;

int A, B;

bool init() {
    cin >> A >> B;
    return !(A == 0 && B == 0);
}

void process() {
    cout << A + B << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    while (init()) {
        process();
    }

    return 0;
}