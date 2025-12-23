#include <stdio.h>
int main() {
    int score;
    while (1) {
        scanf("%d", &score);
        if (score == -1) break;
        
        if (score >= 80) printf("%d(A)\n", score);
        else if (score >= 75) printf("%d(B)\n", score);
        else if (score >= 70) printf("%d(C)\n", score);
        else if (score >= 50) printf("%d(D)\n", score);
        else printf("%d(F)\n", score);
    }
    return 0;
}
