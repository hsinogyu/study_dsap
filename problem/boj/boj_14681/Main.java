package problem.boj.boj_14681;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    int X, Y;

    void init() {
        try {
            st = new StringTokenizer(br.readLine());
            X = Integer.parseInt(st.nextToken());
            st = new StringTokenizer(br.readLine());
            Y = Integer.parseInt(st.nextToken());
        } catch (Exception e) {

        }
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

    void run() {
        init();
        System.out.println(process());
    }

    public static void main(String[] args) {
        new Main().run();
    }
}