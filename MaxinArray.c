// max

// #include <stdio.h>

// int main() {
//     int arr [7] = {10, 20, 130, 40, 50};

//     int max = arr[0];

//     for (int i = 0; i < 5; i++) {
//         if (max < arr[i]) {
//             max = arr[i];
//         }
//     }
//     printf("%d\n", max);
//     return 0;
// }


// min

#include <stdio.h>

int main() {
    int arr[5] = {20, 50, 34, 6, 57};

    int min = arr[0];

    for (int i = 0; i < 5; i++) {
        if (min > arr[i]) {
            min = arr[i];
        }
    }
    printf("%d\n", min);
    return 0;
}