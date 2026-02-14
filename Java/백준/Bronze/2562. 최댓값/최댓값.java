import java.util.Scanner;
import java.util.Arrays;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        int max, max_index;
        int[] arr = new int[9];
        for (int i = 0; i < 9; i++) {
            arr[i] = sc.nextInt();
        }
        max = arr[0];
        max_index = 0;
        for (int i = 1; i < 9; i++) {
            if (arr[i] > max) {
                max = arr[i];
                max_index = i;
            }
        }
        System.out.println(max);
        System.out.println(max_index + 1);
        sc.close();
    }
}