#include <stdio.h>

int main() {
    char ch;
    int cols, rows;

    if (scanf(" %c %d %d", &ch, &cols, &rows) == 3) {
        
        for (int i = 0; i < rows; i++) {
            
            for (int j = 0; j < cols; j++) {
                printf("%c", ch);
            }
            printf("\n");
        }
    }
    return 0;
}
