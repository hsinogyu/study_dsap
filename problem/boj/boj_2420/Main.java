package problem.boj.boj_2420;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    long N, M;

    void init() throws Exception {
        st = new StringTokenizer(br.readLine());
        N = Long.parseLong(st.nextToken());
        M = Long.parseLong(st.nextToken());
    }

    long process() {
        return my_abs(N, M);
    }

    long my_abs(long n, long m) {
        return (n - m) > 0 ? (n - m) : -1 * (n - m);
    }

    void run() throws Exception  {
        init();
        System.out.println(process());
    }

    public static void main(String[] args) throws Exception {
        new Main().run();
    }
}
