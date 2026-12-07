#include <stdio.h>

int search(int* nums, int numsSize, int target) {
    int left = 0, right = numsSize - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (nums[mid] == target) {
            return mid;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main(void) {
    // Typical case
    int nums[] = {-1, 0, 3, 5, 9, 12};
    printf("Test 1 (found): %d\n", search(nums, 6, 9));

    // Edge case: target missing / single element
    printf("Test 2 (missing): %d\n", search(nums, 6, 2));
    int single[] = {5};
    printf("Test 3 (single): %d\n", search(single, 1, 5));

    return 0;
}