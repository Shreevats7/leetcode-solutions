#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[insertPos++] = nums[i];
        }
    }
    while (insertPos < numsSize) {
        nums[insertPos++] = 0;
    }
}

int main(void) {
    // Typical case
    int a1[] = {0, 1, 0, 3, 12};
    moveZeroes(a1, 5);
    printf("Test 1 (typical): ");
    for (int i = 0; i < 5; i++) printf("%d ", a1[i]);
    printf("\n");

    // Edge case: all zeroes
    int a2[] = {0, 0, 0};
    moveZeroes(a2, 3);
    printf("Test 2 (all zeroes): ");
    for (int i = 0; i < 3; i++) printf("%d ", a2[i]);
    printf("\n");

    return 0;
}