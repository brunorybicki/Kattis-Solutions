import java.util.Scanner;

public class bottledup {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int s = scanner.nextInt(), v1 = scanner.nextInt(), v2 = scanner.nextInt();

        for (int i = s / v1; i >= 0; i--) {
            if ((s - (i * v1)) % v2 == 0) {
                System.out.println(i + " " + (s - (i * v1)) / v2);

                return;
            }
        }

        System.out.println("Impossible");
    }
}
