import java.util.ArrayList;
import java.util.Scanner;

public class nodups {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        ArrayList<String> words = new ArrayList<>();
        boolean repeated = false;

        while (scanner.hasNext()) {
            String word = scanner.next();

            if (words.contains(word)) {
                repeated = true;
            }

            words.add(word);
        }

        if (repeated) {
            System.out.println("no");
        } else {
            System.out.println("yes");
        }
    }
}
