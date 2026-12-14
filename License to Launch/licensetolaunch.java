import java.util.Scanner;

public class licensetolaunch {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        int minimum = scanner.nextInt(), day = 0;

        for (int i = 1; i < n; i++) {
            int junk = scanner.nextInt();

            if (junk < minimum) {
                minimum = junk;
                day = i;
            }
        }

        System.out.println(day);
    }
}
