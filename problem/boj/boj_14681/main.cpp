#include <bits/stdc++.h>
using namespace std;

int X, Y;

void init() {
    cin >> X >> Y;
}

int process() {
    if (X > 0 && Y > 0) {
        return 1;
    } else if (X > 0 && Y < 0) {
        return 4;
    } else if (X < 0 && Y > 0) {
        return 2;
    } else {
        return 3;
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    cout << process() << '\n';
    
    return 0;
}