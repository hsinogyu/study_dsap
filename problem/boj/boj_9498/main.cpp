#include <bits/stdc++.h>
using namespace std;

int score;

void init() {
    cin >> score;
}

void process() {
    if (90 <= score && score <= 100) {
        cout << "A" << '\n';
    } else if (80 <= score && score <= 89) {
        cout << "B" << '\n';
    } else if (70 <= score && score <= 79) {
        cout << "C" << '\n';
    } else if (60 <= score && score <= 69) {
        cout << "D" << '\n';
    } else {
        cout << "F" << '\n';
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}