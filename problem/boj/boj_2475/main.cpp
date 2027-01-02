#include <bits/stdc++.h>
using namespace std;

int arr[5];

void init() {
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
}

void process() {
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += arr[i] * arr[i];
    }
    cout << sum % 10 << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}