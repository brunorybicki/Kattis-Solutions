#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    int count = 0;

    for (int i = 0; i < n; i++) {
        char color[201];
        scanf("%s", color);

        int length = strlen(color);

        for (int j = 0; j < length; j++) {
            color[j] = tolower(color[j]);
        }

        int found = 0;
        
        for (int j = 0; j + 3 < length; j++) {
            if (color[j] == 'p' && color[j + 1] == 'i' && color[j + 2] == 'n' && color[j + 3] == 'k') {
                found = 1;
            }
            
            if (color[j] == 'r' && color[j + 1] == 'o' && color[j + 2] == 's' && color[j + 3] == 'e') {
                found = 1;
            }
        }

        if (found == 1) {
            count++;
        }
    }

    if (count == 0) {
        printf("I must watch Star Wars with my daughter\n");
    } else {
        printf("%d\n", count);
    }

    return 0;
}
