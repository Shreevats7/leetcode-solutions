#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                int* result = (int*)malloc(2 * sizeof(int));
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}

int main(void) {
    int returnSize = 0;

    // Typical case
    int nums1[] = {2, 7, 11, 15};
    int* res1 = twoSum(nums1, 4, 9, &returnSize);
    printf("Test 1 (typical): [%d, %d] (size=%d)\n", res1[0], res1[1], returnSize);
    free(res1);

    // Edge case: negative numbers and duplicates
    int nums2[] = {-3, 4, 3, 90};
    int* res2 = twoSum(nums2, 4, 0, &returnSize);
    printf("Test 2 (negatives/dups): [%d, %d] (size=%d)\n", res2[0], res2[1], returnSize);
    free(res2);

    return 0;
}