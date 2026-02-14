import java.util.Scanner;
import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        boolean[] arr = new boolean[31];
        Arrays.fill(arr, false);
        for (int i = 0; i < 28; i++) {
            int num = sc.nextInt();
            arr[num] = true;
        }
        for (int i = 1; i <= 30; i++) {
            if (!arr[i]) {
                System.out.println(i);
            }
        }
        sc.close();
    }
}