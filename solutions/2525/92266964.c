#include <stdio.h>

int main() {
    int A, B, C;
    scanf("%d %d", &A, &B);
    scanf("%d", &C);

    if (0 <= A && A <= 23 && 0 <= B && B <= 59) {
        int T = C / 60;  // Hours to add
        int t = C % 60;  // Remaining minutes to add
        
        A += T;  // Add computed hours
        B += t;  // Add computed minutes

        if (B >= 60) { // If minutes exceed 60
            A += B / 60;
            B = B % 60;
        }

        A = A % 24; // Ensure hours wrap around correctly

        printf("%d %d", A, B);
    }

    return 0;
}