package problem.boj.boj_1463;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    int N;
    int[] D = new int[1000001];

    void init() throws Exception {
        st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        for (int i = 0; i < N + 1; i++) {
            D[i] = -1;
        }
    }

    void process() {
        D[1] = 0;

        for (int i = 2; i < N + 1; i++) {
            D[i] = D[i - 1];
            if (i % 2 == 0) D[i] = min(D[i], D[i / 2]);
            if (i % 3 == 0) D[i] = min(D[i], D[i / 3]);
            D[i] = D[i] + 1;
        }
    }

    int min(int a, int b) {
        return a < b ? a : b;
    }

    void run() throws Exception {
        init();
        process();
        System.out.println(D[N]);
    }

    public static void main(String[] args) throws Exception {
        new Main().run();
    }
}
