import java.util.Scanner;

public class janitortroubles {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        double a = scanner.nextInt(), b = scanner.nextInt(), c = scanner.nextInt(), d = scanner.nextInt();

        double s = (a + b + c + d) / 2;
        double area = Math.sqrt((s - a) * (s - b) * (s - c) * (s - d));

        System.out.println(area);
    }
}
