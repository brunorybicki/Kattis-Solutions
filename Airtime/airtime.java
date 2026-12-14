import java.util.Scanner;

public class airtime {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        int[] a = new int[n];

        a[0] = scanner.nextInt();
        a[1] = scanner.nextInt();

        int airtime = 0;

        for (int i = 2; i < n; ++i) {
            a[i] = scanner.nextInt();

            if (a[i - 1] - a[i - 2] > a[i] - a[i - 1]) {
                airtime++;
            }
        }

        System.out.println(airtime);
    }
}
