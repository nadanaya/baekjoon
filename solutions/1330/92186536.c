#include <stdio.h>

int main() {
    int A, B;
    scanf("%d %d", &A, &B);

    if (A > B) {   // Use '>' instead of '>>'
        printf(">");
    } 
    else if (A == B) {
        printf("==");
    } 
    else {
        printf("<");
    }

    return 0;
}
