import java.util.Scanner;

public class attemptedalphabet {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        String line = scanner.next();

        int missed = 0;

        for (char letter = 'a'; letter <= 'z'; letter++) {
            int found = 0;
            
            for (int i = 0; i < line.length(); i++) {
                if (line.charAt(i) == letter) {
                    found = 1;
                }
            }

            if (found == 0) {
                System.out.print(letter);
                missed++;
            }
        }

        if (missed == 0) {
            System.out.print("Good job!");
        }

        System.out.println();
    }
}
