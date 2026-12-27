#include <stdio.h>

int main() {
    int arr[10] = {1, 73, 4, 65, 52, 8, 45, 90} ;
    int i, max = arr[0], second = arr[1], third = arr[2];

    if (second > max) {
        max = arr[1] ; 
        second = arr[2];
        third = arr[0];
    }
    else if (third > max){
        max = arr[2];
        second = arr[0];
        third = arr[1];
    }
    for (int i = 3; i < 10; i++) {
        if (max < arr[i]) {
            third = second;
            second = max ;
            max = arr[i];
        }
        else if(second < arr[i] && arr[i] != max)
            second = arr[i];
    }
    printf("%d\n", third);
    return 0;
}