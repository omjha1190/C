#include <stdio.h>

int main() {
    int num[] = {10, 20 , 30, 40, 50};

    int find = 70;
    int found = -1;

    for (int i = 0; i < 5; i++) {
        if (find == num[i]) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("not found");
    }
    else {
        printf("fount at index = %d\n", found);
    }
    return 0;
}