import java.util.Scanner;

public class anelephantproblem {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int m = scanner.nextInt(), d = scanner.nextInt();

        System.out.println((d + m - 1) / m);
    }
}
