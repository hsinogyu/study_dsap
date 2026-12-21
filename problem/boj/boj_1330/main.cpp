#include <bits/stdc++.h>
using namespace std;

int A, B;

void init() {
    cin >> A >> B;
}

void process() {
    if (A > B) cout << ">" << '\n';
    else if (A < B) cout << "<" << '\n';
    else cout << "==" << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}
