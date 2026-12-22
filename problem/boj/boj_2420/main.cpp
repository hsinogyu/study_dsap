#include <bits/stdc++.h>
using namespace std;

long long N, M;

void init() {
    cin >> N >> M;
}

long long my_abs(long long n, long long m) {
    long long ret = n - m;
    if (ret < 0) return -1 * ret;
    else return ret;
}

long long process() {
    return my_abs(N, M);
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    cout << process() << '\n';

    return 0;
}
