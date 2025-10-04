#include <stdio.h>
int main() {
    int n = 5, fact = 1;
    int i;
    for ( i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("Factorial of %d = %d\n", n, fact);
    return 0;
}

