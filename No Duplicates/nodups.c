#include <stdio.h>
#include <string.h>

int main() {
    char words[100][85];
    int count = 0, repeated = 0;

    while (scanf("%s", words[count]) == 1) {
        for (int i = 0; i < count; i++) {
            if (strcmp(words[i], words[count]) == 0) {
                repeated = 1;
            }
        }

        count++;
    }

    if (repeated) {
        printf("no\n");
    } else {
        printf("yes\n");
    }

    return 0;
}
