import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        double arr[] = new double[1001];
        int n = sc.nextInt();
        double max = 0;
        double sum = 0;
        for(int i = 0; i < n; i++) {
            arr[i] = sc.nextDouble();
            if(arr[i] > max) {
                max = arr[i];
            }
        }
        for(int i = 0; i < n; i++) {
            sum += (arr[i] / max) * 100;
        }
        System.out.println(sum / n);
        sc.close();
    }
}