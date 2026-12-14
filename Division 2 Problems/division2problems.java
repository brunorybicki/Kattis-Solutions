import java.util.Scanner;

public class division2problems {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int p = scanner.nextInt(), n = scanner.nextInt();

        String[] bad = new String[n];

        for (int i = 0; i < n; i++) {
            bad[i] = scanner.next();
        }

        int printed = 0;

        for (int i = 1; i <= p; i++) {
            int j = scanner.nextInt();

            boolean safe = true;

            for (int k = 0; k < j; k++) {
                String judge = scanner.next();

                for (int l = 0; l < n; l++) {
                    if (judge.equals(bad[l])) {
                        safe = false;
                    }
                }
            }

            if (safe) {
                if (printed > 0) {
                    System.out.print(" ");
                }

                System.out.print(i);
                printed++;
            }
        }

        System.out.println();
    }
}
