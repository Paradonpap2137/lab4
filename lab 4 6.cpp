#include <stdio.h>

int main() {
    char character;
    int n;

    if (scanf(" %c %d", &character, &n) == 2) {
        
        for (int i = 0; i < n; i++) {
            
            for (int j = 0; j < n; j++) {
                printf("%c", character);
            }
            
            printf("\n");
        }
    }

    return 0;
}
