#include <bits/stdc++.h>
using namespace std;

string S;
int i;

void init() {
    cin >> S >> i;
}

void process() {
    cout << S[i - 1] << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}