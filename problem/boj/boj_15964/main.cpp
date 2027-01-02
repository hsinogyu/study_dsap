#include <bits/stdc++.h>
using namespace std;

long long A, B;

void init() {
    cin >> A >> B;
}

void process() {
    cout << (A+B) * (A-B) << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}