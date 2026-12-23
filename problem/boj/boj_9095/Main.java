package problem.boj.boj_9095;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    int N;
    int[] D = new int[11];

    void process() {
        D[1] = 1;
        D[2] = 2;
        D[3] = 4;

        for (int i = 4; i < 11; i++) {
            D[i] = D[i - 1] + D[i - 2] + D[i - 3];
        }
    }

    void run() throws Exception {
        process();
        int T;
        st = new StringTokenizer(br.readLine());
        T = Integer.parseInt(st.nextToken());
        for (int t = 1; t <= T; t++) {
            st = new StringTokenizer(br.readLine());
            N = Integer.parseInt(st.nextToken());
            System.out.println(D[N]);
        }
    }

    public static void main(String[] args) throws Exception {
        new Main().run();
    }
}
