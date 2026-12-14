import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.StreamTokenizer;

public class shatteredcake {
    public static void main(String[] args) throws IOException {
        StreamTokenizer tokenizer = new StreamTokenizer(new BufferedReader(new InputStreamReader(System.in)));

        tokenizer.nextToken();
        int w = (int) tokenizer.nval;

        tokenizer.nextToken();
        int n = (int) tokenizer.nval;

        long area = 0;

        for (int i = 0; i < n; i++) {
            tokenizer.nextToken();
            int pieceWidth = (int) tokenizer.nval;

            tokenizer.nextToken();
            int pieceLength = (int) tokenizer.nval;

            area += (long) pieceWidth * pieceLength;
        }

        System.out.println(area / w);
    }
}
