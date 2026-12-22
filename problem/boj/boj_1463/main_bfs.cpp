#include <bits/stdc++.h>
using namespace std;

int N;
int dist[1000001];

int dx[3] = {1, 2, 3};

void init() {
    cin >> N;
    for (int i = 0; i < N + 1; i++) {
        dist[i] = -1;
    }
}

void process() {
    queue<int> Q;

    dist[1] = 0;
    Q.push(1);

    while (!Q.empty()) {
        int cur = Q.front(); Q.pop();

        for (int dir = 0; dir < 3; dir++) {
            int nx;
            if (dir == 0) {
                nx = cur + dx[dir];
            } else if (dir == 1) {
                nx = cur * dx[dir];
            } else {
                nx = cur * dx[dir];
            }

            if (nx < 0 || nx > N) continue;
            if (dist[nx] != -1) continue;

            dist[nx] = dist[cur] + 1;
            Q.push(nx);
        }
    }
}

int main(void) {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init();
    process();
    cout << dist[N] << '\n';

    return 0;
}
