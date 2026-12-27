//                      Q6. find the largest Digit

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int largest = 0;

    int digit;

    while(n != 0){
        digit = n % 10;
        if (digit > largest) {
            largest = digit;
        }
        n = n /10;
    }
    printf("%d\n", largest);
    return 0;
}
