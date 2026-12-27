package problem.boj.boj_2753;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    int year;

    void init() {
        try {
            st = new StringTokenizer(br.readLine());
            year = Integer.parseInt(st.nextToken());
        } catch (Exception e) {

        }
    }

    int process() {
        if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) return 1;
        return 0;
    }

    void run() {
        init();
        System.out.println(process());
    }

    public static void main(String[] args) {
        new Main().run();
    }
}