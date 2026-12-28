package problem.boj.boj_9498;

import java.util.*;
import java.io.*;

public class Main {

    BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    StringTokenizer st;

    int score;

    void init() {
        try {
            st = new StringTokenizer(br.readLine());
            score = Integer.parseInt(st.nextToken());
        } catch (Exception e) {

        }
    }

    void process() {
        if (90 <= score && score <= 100) {
            System.out.println("A");
        } else if (80 <= score && score <= 89) {
            System.out.println("B");
        } else if (70 <= score && score <= 79) {
            System.out.println("C");
        } else if (60 <= score && score <= 69) {
            System.out.println("D");
        } else {
            System.out.println("F");
        }
    }

    void run() {
        init();
        process();
    }

    public static void main(String[] args) {
        new Main().run();
    }
}