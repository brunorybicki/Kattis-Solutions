import java.util.Scanner;

public class helpaphd {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        for (int i = 0; i < n; i++) {
            String problem = scanner.next();

            if (problem.equals("P=NP")) {
                System.out.println("skipped");
            } else {
                String[] numbers = problem.split("\\+");
                int a = Integer.parseInt(numbers[0]), b = Integer.parseInt(numbers[1]);

                System.out.println(a + b);
            }
        }
    }
}
