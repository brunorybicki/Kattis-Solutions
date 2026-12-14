import java.util.Scanner;

public class snakehiss {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        System.out.print("Hi");

        for (int i = 0; i < n + 1; i++) {
            System.out.print("s");
        }

        System.out.println("!");
    }
}
