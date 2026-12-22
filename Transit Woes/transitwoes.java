import java.util.Scanner;

public class transitwoes {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int s = scanner.nextInt(), t = scanner.nextInt(), n = scanner.nextInt();

        int[] d = new int[n + 1];
        
        for (int i = 0; i <= n; i++) {
            d[i] = scanner.nextInt();
        }
        
        int[] b = new int[n];
        
        for (int i = 0; i < n; i++) {
            b[i] = scanner.nextInt();
        }
        
        int[] c = new int[n];
        
        for (int i = 0; i < n; i++) {
            c[i] = scanner.nextInt();
        }

        int time = s + d[0];
        
        for (int i = 0; i < n; i++) {
            if (time % c[i] != 0) {
                time += c[i] - time % c[i];
            }

            time += b[i] + d[i + 1];
        }

        if (time <= t) {
            System.out.println("yes");
        } else {
            System.out.println("no");
        }
    }
}
