package problem.boj.boj_11382;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    long A, B, C;

    void init() throws Exception {
        st = new StringTokenizer(br.readLine());
        A = Long.parseLong(st.nextToken());
        B = Long.parseLong(st.nextToken());
        C = Long.parseLong(st.nextToken());
    }

    long process() {
        return A + B + C;
    }

    void run() throws Exception {
        init();
        System.out.println(process());
    }

    public static void main(String[] args) throws Exception {
        new Main().run();
    }
}
