#include <stdio.h>

int main() {
    int arr[10] = {1, 3, 4, 65, 2, 8, 45, 90} ;
    int i, max = arr[0], second = arr[1];

    if (second > max) {
        max = arr[1] ; 
        second = arr[0];
    }
    for (int i = 2; i < 10; i++) {
        if (max < arr[i]) {
            second = max ;
            max = arr[i];
        }
        else if(second < arr[i] && arr[i] != max)
            second = arr[i];
    }

    printf("%d\n", second);
    return 0;
}