import java.util.Scanner;

public class harshadnumbers {
    static int digitSum(int n) {
        int sum = 0;

        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }

        return sum;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        while (n % digitSum(n) != 0) {
            n++;
        }

        System.out.println(n);
    }
}
