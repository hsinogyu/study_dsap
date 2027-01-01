#include <bits/stdc++.h>
using namespace std;

string word;

void init() {
    cin >> word;
}

void process() {
    cout << word[0] << word[word.length() - 1] << '\n';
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