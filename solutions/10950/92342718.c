#include <stdio.h>

int main() {
    int A, B, T;
    
    scanf("%d", &T);  // Read number of test cases
    
    for (int i = 1; i <= T; i++) { 
        scanf("%d %d", &A, &B);  // Read A and B
        
        if (0 < A && A < 10 && 0 < B && B < 10) {  
            printf("%d\n", A + B);  // Print sum
        }
    }
    
    return 0;
}
