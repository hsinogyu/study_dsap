#include <bits/stdc++.h>
using namespace std;

int N, v;
int arr[101];

void init() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    cin >> v;
}

void process() {
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] == v) {
            cnt++;
        }
    }
    cout << cnt << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}