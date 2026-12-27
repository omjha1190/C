//                  Q1. Count Digits

#include <stdio.h>

int main() {
    int n = 1234531321;
    int count = 0;

    while (n != 0) {
        n = n /10;
        count ++;
    }
    printf("%d\n", count);
    return 0;
}
