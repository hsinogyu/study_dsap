#include <bits/stdc++.h>
using namespace std;

string input;

void init() {
    cin >> input;
}

void process() {
    std::cout << std::fixed << std::setprecision(1);
    double sum = 0.0;
    if (input == "F") {
        cout << sum << '\n';
        return;
    }

    if (input[0] == 'A') {
        sum += 4.0;
    } else if (input[0] == 'B') {
        sum += 3.0;
    } else if (input[0] == 'C') {
        sum += 2.0;
    } else if (input[0] == 'D') {
        sum += 1.0;
    }

    if (input[1] == '+') {
        sum += 0.3;
    } else if (input[1] == '0') {
        
    } else if (input[1] == '-') {
        sum -= 0.3;
    }

    cout << sum << '\n';
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();

    return 0;
}