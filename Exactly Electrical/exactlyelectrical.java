import java.util.Scanner;

public class exactlyelectrical {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int a = scanner.nextInt(), b = scanner.nextInt();

        int c = scanner.nextInt(), d = scanner.nextInt();

        int t = scanner.nextInt();

        if (t >= Math.abs(c - a) + Math.abs(d - b) && (t - (Math.abs(c - a) + Math.abs(d - b))) % 2 == 0) {
            System.out.println("Y");
        } else {
            System.out.println("N");
        }
    }
}
