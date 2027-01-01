#include <bits/stdc++.h>
using namespace std;

string word;

void init() {
    cin >> word;
}

void process() {
    for (int i = 0; i < word.length(); i++) {
        if (65 <= word[i] && word[i] <= 90) {
            cout << (char)(word[i] + 32);
        } else {
            cout << (char)(word[i] - 32);
        }
    }
    cout << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}