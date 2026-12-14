import java.util.Scanner;

public class sumsquareddigits {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int p = scanner.nextInt();

        for (int i = 0; i < p; i++) {
            int k = scanner.nextInt(), b = scanner.nextInt();
            long n = scanner.nextLong();

            long sum = 0;

            while (n > 0) {
                long digit = n % b;

                sum += digit * digit;
                n /= b;
            }

            System.out.println(k + " " + sum);
        }
    }
}
