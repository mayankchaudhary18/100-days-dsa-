#include <stdio.h>

long long power(int a, int b) {
    if(b == 0) return 1;  
    if(b == 1) return a;         
    return a * power(a, b - 1);   
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    if(b < 0) {
        printf("Negative exponent not supported.\n");
        return 0;
    }

    long long result = power(a, b);
    printf("%lld\n", result);

    return 0;
}
