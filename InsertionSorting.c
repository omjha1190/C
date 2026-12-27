#include <stdio.h>

int main() {
    int data[] = {9, 5, 1, 4, 3};
    int size = sizeof(data) / sizeof(int);
    for (int step = 1; step < size; step++) {
        int key = data[step];
        int j = step - 1;

        while (j >= 0 && key < data[j]) {
            data[j + 1] = data[j];
            j--;
        }
        data[j + 1] = key;
    }

    for (int a = 0; a < 5; a++) {
        printf("%d\n", data[a]);
    }
    return 0;
}