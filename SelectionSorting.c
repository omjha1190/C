#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int data[] = {20, 12, 10, 15, 2};
    int size = sizeof(data) / sizeof(int);

    int i;
    for (int i = 0; i < size - 1; i++) {
        int min_index = i;

        for (int j = i + 1; j < size; j++) {
            if (data[j] < data[min_index]) {
                min_index = j;
            }
        }
        swap(&data[min_index], &data[i]);
    }

    for (int a = 0; a < size; a++) {
        printf("%d\n", data[a]);
    }
    return 0;
}