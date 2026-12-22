#include <stdio.h>

int main(void) {
    char name[51];
    scanf("%[^\n]", name);

    printf("Thank you, %s, and farewell!\n", name);

    return 0;
}
