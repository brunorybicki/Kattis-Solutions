import java.util.Scanner;

public class tai {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        double previousT = scanner.nextDouble(), previousV = scanner.nextDouble();

        double area = 0;

        for (int i = 1; i < n; i++) {
            double t = scanner.nextDouble(), v = scanner.nextDouble();

            area += (t - previousT) * (v + previousV) / 2;
            previousT = t;
            previousV = v;
        }

        System.out.println(area / 1000);
    }
}
