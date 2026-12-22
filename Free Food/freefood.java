import java.util.Scanner;

public class freefood {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        int[] food = new int[366];

        for (int i = 0; i < n; i++) {
            int s = scanner.nextInt(), t = scanner.nextInt();

            for (int day = s; day <= t; day++) {
                food[day] = 1;
            }
        }

        int days = 0;

        for (int day = 1; day <= 365; day++) {
            days += food[day];
        }

        System.out.println(days);
    }
}
