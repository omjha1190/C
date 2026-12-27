//                      Q.Perfect Number

#include <stdio.h>

int main() {
    int n ;
    scanf("%d", &n);

    int i = 1;
    int sum = 0;


    for ( i; i < n; i++) {
        if (n % i == 0) {
            sum = sum + i;
        }
    }
    if (sum == n) {
        printf("Perfect Number");
    } else {
        printf("Not Perfect Number");
    }
    return 0;
}