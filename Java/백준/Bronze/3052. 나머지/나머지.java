import java.util.Scanner;
import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        boolean arr[] = new boolean[42];
        Arrays.fill(arr, false);
        for (int i = 0; i < 10; i++) {
            int num = sc.nextInt();
            arr[num % 42] = true;
        }
        int count = 0;
        for(int i = 0; i < 42; i++) {
            if(arr[i]) count++;
        }
        System.out.println(count);
        sc.close();
    }
}