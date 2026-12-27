//                    Q7. find the Smallest Digit

#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
        int smallest = n % 10;


    int digit;

    while(n != 0){
        digit = n % 10;
        if (digit < smallest) {
            smallest = digit;
        }
        n = n /10;
    }
    printf("%d\n", smallest);
    return 0;
}