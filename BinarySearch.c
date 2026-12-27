#include <stdio.h>

int main() {
    int num[] = {10, 20, 30, 40, 50, 60, 70};
    int n = 7;
    int key = 50;
    int found = -1;
    int low= 0, high = n-1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (num[mid] == key) {
            found = mid;
            break;
        } else if (num[mid] < key) {
            low = mid +1;
        } else {
            high= mid-1;
        }
    }
    // printf("%d\n", found);
    if (found == -1) {
        printf("Not found");
    } else {
        printf("Found");
    }
    return 0;
}