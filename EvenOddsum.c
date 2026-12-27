#include <stdio.h>

int main() {
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    int n = 7;
    int sumEven = 0;
    int sumOdd = 0;

    for (int i = 0; i < n; i++) {
        if (i%2 == 0) {
            sumEven +=  arr[i];
        } else {
            sumOdd +=  arr[i];
        }
    }
    int res = sumEven - sumOdd;
    printf("%d\n", res);
    return 0;
}