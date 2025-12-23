#include <stdio.h>
int main() {
    int n, score;

    if (scanf("%d", &n) == 1) {
        
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &score) == 1) {
                
                printf("%d", score);
                if (score >= 80) {
                    printf("(A)\n");
                } else if (score >= 75) {
                    printf("(B)\n");
                } else if (score >= 70) {
                    printf("(C)\n");
                } else if (score >= 50) {
                    printf("(D)\n");
                } else {
                    printf("(F)\n");
                }
            }
        }
    }

    return 0;
}
