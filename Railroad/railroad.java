import java.util.Scanner;

public class railroad {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int x = scanner.nextInt(), y = scanner.nextInt();

        if (y % 2 == 0) {
            System.out.println("possible");
        } else {
            System.out.println("impossible");
        }
    }
}
