import java.util.Scanner;

public class fiftyshades {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt(), count = 0;
        
        for (int i = 0; i < n; i++) {
            String color = scanner.next().toLowerCase();

            int length = color.length(), found = 0;

            for (int j = 0; j + 3 < length; j++) {
                if (color.charAt(j) == 'p' && color.charAt(j + 1) == 'i' && color.charAt(j + 2) == 'n' && color.charAt(j + 3) == 'k') {
                    found = 1;
                }

                if (color.charAt(j) == 'r' && color.charAt(j + 1) == 'o' && color.charAt(j + 2) == 's' && color.charAt(j + 3) == 'e') {
                    found = 1;
                }
            }

            if (found == 1) {
                count++;
            }
        }

        if (count == 0) {
            System.out.println("I must watch Star Wars with my daughter");
        } else {
            System.out.println(count);
        }
    }
}
