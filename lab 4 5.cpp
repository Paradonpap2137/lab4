#include <stdio.h>

int main() {
    char character;
    int count;

    if (scanf(" %c %d", &character, &count) == 2) {
        
        for (int i = 0; i < count; i++) {
            printf("%c", character);
        }
        
        printf("\n");
    }

    return 0;
}
