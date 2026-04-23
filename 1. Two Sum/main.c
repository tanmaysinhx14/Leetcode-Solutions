#include <stdio.h>

int in_array(int target_array[], int target_number, int array_element_count) {
    for (int i = 0; i < array_element_count; i++) {
        if (target_array[i] == target_number) return 1;
    }
    return 0;
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int b = 3;

    for (int i = 1; i < 6; i++) {
        if (!in_array(a, b - i, 5)) {
            continue;
        } else {
            printf("[%d %d]", i, i + 1);
            return 0;
        }
    }
}