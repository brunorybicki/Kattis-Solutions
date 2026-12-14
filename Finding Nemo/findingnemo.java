import java.util.Scanner;

public class findingnemo {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();

        for (int i = 1; i <= n; i++) {
            String name = scanner.next();

            if (name.equals("nemo")) {
                System.out.println(i);

                return;
            }
        }

        System.out.println("hittade inte nemo :(");
    }
}
