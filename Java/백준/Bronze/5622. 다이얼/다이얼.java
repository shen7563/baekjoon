import java.util.Scanner;
import java.util.StringTokenizer;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        String[] s = {"ABC", "DEF", "GHI", "JKL", "MNO", "PQRS", "TUV", "WXYZ"};
        int time = 0;
        String str = sc.nextLine();
        for (int i = 0; i < str.length(); i++) {
            char c = str.charAt(i);
            for (int j = 0; j < s.length; j++) {
                if (s[j].indexOf(c) != -1) {
                    time += j + 3;
                    break;
                }
            }
        }
        System.out.println(time);
        sc.close();
    }
}