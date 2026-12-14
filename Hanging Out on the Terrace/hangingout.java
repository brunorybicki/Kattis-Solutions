import java.util.Scanner;

public class hangingout {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int l = scanner.nextInt(), x = scanner.nextInt();

        int people = 0, denied = 0;

        for (int i = 0; i < x; i++) {
            String event = scanner.next();
            int p = scanner.nextInt();

            if (event.equals("enter")) {
                if (people + p > l) {
                    denied++;
                } else {
                    people += p;
                }
            } else {
                people -= p;
            }
        }

        System.out.println(denied);
    }
}
