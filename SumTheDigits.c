//                     Q3. Sum the Digits

#include <stdio.h>

int main() {
    int n;
    int sum = 0;
    int remainder;
    scanf("%d", &n);

    while (n != 0) {
        remainder = n % 10;
        sum = sum + remainder;
        n = n /10;
    }
    printf("%d\n", sum);
    return 0;
}
