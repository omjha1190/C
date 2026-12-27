//                          Q8. Factor 


// #include <stdio.h>

// int main() {
//     int n;
//     int a = 1;

//     scanf("%d", &n);

//     for (a; a <= n; a++) {
//         if (n % a == 0) {
//             printf("%d ", a);
//         }
//     }

//     return 0;
// }




#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int a;

    for ( a = 2; a < n/2; a++) {
        if ( n % a == 0){
            printf("%d\n", a);
        }
    }
    return 0;
}