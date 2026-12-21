package problem.boj.boj_1330;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    int A, B;

    void init() throws Exception {
        st = new StringTokenizer(br.readLine());
        A = Integer.parseInt(st.nextToken());
        B = Integer.parseInt(st.nextToken());
    }

    void process() {
        if (A > B) System.out.println(">");
        else if (A < B) System.out.println("<");
        else System.out.println("==");
    }

    void run() throws Exception {
        init();
        process();
    }

    public static void main(String[] args) throws Exception {
        new Main().run();
    }
}
