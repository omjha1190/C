// #include <stdio.h>

// void fun(int x[]){
//     int temp = x[0];
//     x[0] = x[1];
//     x[1] = temp;
//     return;
// }

// int main() {
//     int arr[2] = {2, 9};
//     printf("%d %d\n", arr[0], arr[1]);

//     fun(arr);
//     printf("%d %d\n", arr[0], arr[1]);
//     return 0;
// }








#include <stdio.h>


void newZealand() {
    printf("New zealand is a country\n");
    return;
}


void england() {
    printf("England is a country\n");
    newZealand();
    return;
}

void australia() {
    printf("Australia is a country and continent surrounded by the Indian and Pacific oceans.\n");
    england();
    return;
}

int main() {
    australia();
    return 0;
}