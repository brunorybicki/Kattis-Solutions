import java.util.Scanner;

public class judgingmoose {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int l = scanner.nextInt(), r = scanner.nextInt();

        if (l == 0 && r == 0) {
            System.out.println("Not a moose");
        } else if (l == r) {
            System.out.println("Even " + 2 * l);
        } else if (l > r) {
            System.out.println("Odd " + 2 * l);
        } else {
            System.out.println("Odd " + 2 * r);
        }
    }
}
