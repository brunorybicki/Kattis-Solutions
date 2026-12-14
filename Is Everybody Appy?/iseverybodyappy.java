import java.util.Scanner;

public class iseverybodyappy {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        String[] selected = new String[n];

        for (int i = 0; i < n; i++) {
            int m = scanner.nextInt();

            boolean chosen = false;

            for (int j = 0; j < m; j++) {
                String app = scanner.next();

                boolean taken = false;

                for (int k = 0; k < i; k++) {
                    if (app.equals(selected[k])) {
                        taken = true;
                    }
                }

                if (!chosen && !taken) {
                    selected[i] = app;
                    chosen = true;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (i > 0) {
                System.out.print(" ");
            }

            System.out.print(selected[i]);
        }

        System.out.println();
    }
}
