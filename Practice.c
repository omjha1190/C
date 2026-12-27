//                      Q9. Find the GCD of 2 numbers

// #include <stdio.h>

// int main() {
//     int a, b;
//     scanf("%d %d", &a, &b);

//     for (int i = 1; i <= a; i++) {
//         if (a % i == 0) {
//             printf("%d,", i);
//         }
//     }

//     printf("\n");

//     for (int i = 1; i <= b; i++) {
//         if (b % i == 0) {
//             printf("%d,", i);
//         }
//     }

//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int arr[] = { 40, 75, 34, 26, 90};
//     int n = 5;
//     int marks = 35;

//     for (int i = 0; i < n; i++) {
//         if (marks > arr[i]) {
//            printf("%d\n", i); 
//            break;
//         }
//     }
//     return 0;
// }





// #include <stdio.h>

// int main() {
//     int i, a=2, b=3;
//     int arr[2+3];

//     for (int i = 0; i < a+b; i++) {
//         scanf("%d", &arr[i]);
//         printf("\n%d", arr[i]);
//     }
//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int num[10] = {10, 20, 30, 40, 50};
//     int n = 5;
//     int index = 2;
//     int value = 25;

//     for (int i = n; i > index; i--) {
//         num[i] = num[i-1];
//     }
//     num[index] = value;
//     n++;

//     for (int x = 0; x < n; x++) {
//         printf("%d\n", num[x]);
//     }
//     return 0;
// }


// Q. Deletion of an element from an array;

// #include <stdio.h>

// int main() {
//     int num[10] = {10, 20, 30, 40, 50};
//     int n = 5;
//     int index = 2;
    
//     for (int i = index; i < n; i++) {
//         num[i] = num[i+1];
//     }
    
//     n--;

//     for (int x = 0; x < n; x++) {
//         printf("%d\n", num[x]);
//     }

//     return 0;
// }
 

// Q. Reverse the array.

// #include <stdio.h>

// int main() {
//     int arr[5] = {10, 20, 30, 40, 50};
//     int n = 5;
//     int low=0;
//     int high = n-1;

//     while (low < high) {
//         int temp = arr[low];
//         arr[low] = arr[high];
//         arr[high] = temp;
//         low++;
//         high--;
//     }

//     for (int i = 0; i < n; i++) {
//         printf("%d\n", arr[i]);
//     }

//     return 0;
// }




// #include <stdio.h>

// int main() {
//     int arr[7] = {1, 2, 3, 4, 5, 6, 7};
//     int x =4;
//     int count = 0;

//     for (int i = 0; i < 7; i++) {
//         if (arr[i] > x) {
//             count++;
//         }
//     }
//     printf("Count: %d\n", count);
//     return 0;
// }




// Q. Find the second largest element in an array.

// #include <stdio.h>

// int main() {
//     int A[5] = {10, 20, 130, 40, 250};

//     int largest = A[0];
//     int secondLargest = A[0];

//     for (int i = 1; i < 5; i++) {
//         if (A[i] > largest) {
//             secondLargest = largest;
//             largest = A[i];
//         }
//         else if (A[i] > secondLargest && A[i] != largest) {
//             secondLargest = A[i];
//         }
//     }

//     printf("%d\n", secondLargest);


//     return 0;
// }


// Q Bubble Sorting

// #include <stdio.h>

// int main() {
//     int arr[7] = {100, 30 , 90, 70, 40, 60, 20};
//     int n =  sizeof(arr)/sizeof(int);

//     for (int i = 0; i < n-1; i++) {
//         for (int j = 0; j < n-i-1; j++) {
//             if (arr[j] > arr[j+1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }

//     for (int a = 0; a < n; a++) {
//         printf("%d\n", arr[a]);
//     }

//     return 0;
// }









// #include <stdio.h>

// int main() {
//     int arr[7] = {10, 30 , 40, 70, 75, 80, 90};
//     int n =  sizeof(arr)/sizeof(int);

//     for (int i = 0; i < n-1; i++) {
//     int swapped = 1;

//         for (int j = 0; j < n-i-1; j++) {
//             if (arr[j] > arr[j+1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//                 swapped = 0;
//             }
//         }
//         if (swapped == 1) {
//             break;
//         }
//     }

//     for (int a = 0; a < n; a++) {
//         printf("%d\n", arr[a]);
//     }

//     return 0;
// }



