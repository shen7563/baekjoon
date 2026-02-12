import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int a = sc.nextInt();
        int b = sc.nextInt();
        int c = sc.nextInt();

        int end_h = a;
        int end_m = b + c;
        if(end_m >= 60) {
            end_h += end_m / 60;
            end_m = end_m % 60;
        }
        if(end_h >= 24) {
            end_h = end_h % 24;
        }
        System.out.println(end_h + " " + end_m);
        
        sc.close();
    }
}