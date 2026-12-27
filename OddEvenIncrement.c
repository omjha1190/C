#include <stdio.h>

int main() {
    int arr[] ={1, 2, 3, 4, 5, 6, 7};
    int n=7;

    for (int i = 0; i < n; i++) {
        if (i % 2 != 0) {
            arr[i] = arr[i] * 2;
        } else {
            arr[i] = arr[i] + 10;
        }
    }
    // for (int i = 0; i < n; i++) {
    //     printf("%d\n", arr[i]);
    // }
    printf("%d\n", arr[i]);
    return 0;
}