import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int m = sc.nextInt();

        int m1 = m % 10;
        int m2 = (m / 10) % 10;
        int m3 = m / 100;

        System.out.println(n * m1);
        System.out.println(n * m2);
        System.out.println(n * m3);
        System.out.println(n * m);
        
        sc.close();
    }
}