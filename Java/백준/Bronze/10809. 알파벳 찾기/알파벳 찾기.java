import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        int alpha[]  = new int[26];
        for(int i = 0; i < 26; i++) {
            alpha[i] = -1;
        }
        String s = sc.next();
        for(int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if(alpha[c - 'a'] == -1) {
                alpha[c - 'a'] = i;
            }
        }
        for(int i = 0; i < 26; i++) {
            System.out.print(alpha[i] + " ");
        }
        sc.close();
    }
}