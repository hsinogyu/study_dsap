#include <bits/stdc++.h>
using namespace std;

int N;

void init() {
    cin >> N;
}

void process() {
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            cout << '*';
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