#include <stdio.h>

int main(void) {
    char line[53];
    scanf("%52s", line);

    int missed = 0;

    for (char letter = 'a'; letter <= 'z'; letter++) {
        int found = 0;
        
        for (int i = 0; line[i] != '\0'; i++) {
            if (line[i] == letter) {
                found = 1;
            }
        }

        if (found == 0) {
            printf("%c", letter);
            missed++;
        }
    }

    if (missed == 0) {
        printf("Good job!");
    }

    printf("\n");

    return 0;
}
