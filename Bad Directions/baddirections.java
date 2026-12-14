import java.util.Scanner;

public class baddirections {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int t = scanner.nextInt();

        for (int i = 0; i < t; i++) {
            int k = scanner.nextInt();
            String n = scanner.next();

            for (int j = 0; j < n.length(); j++) {
                System.out.print(((n.charAt(j) - '0') + k) % 10);
            }

            System.out.println();
        }
    }
}
