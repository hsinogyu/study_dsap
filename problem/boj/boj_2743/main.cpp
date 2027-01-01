#include <bits/stdc++.h>
using namespace std;

string word;

void init() {
    cin >> word;
}

void process() {
    int ans = 0;
    while (word[ans] != '\0') {
        ans++;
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