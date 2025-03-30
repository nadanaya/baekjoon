#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    // Validate input range
    if (1 <= a && a <= 6 && 1 <= b && b <= 6 && 1 <= c && c <= 6) {
        
        if (a == b && b == c) {  // All three values are the same
            printf("%d", 10000 + a * 1000);
        } 
        
        else if (a == b || a == c) {  // Two same values (a == b or a == c)
            printf("%d", 1000 + a * 100);
        } 
        
        else if (b == c) {  // Only b and c are the same
            printf("%d", 1000 + b * 100);
        } 
        
        else {  // All three values are different, find the highest
            int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
            printf("%d", max * 100);
        }
    }

    return 0;
}

