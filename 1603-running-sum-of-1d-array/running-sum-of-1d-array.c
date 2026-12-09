#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc((size_t)numsSize * sizeof(int));
    *returnSize = numsSize;

    if (numsSize > 0) {
        ans[0] = nums[0];
        for (int i = 1; i < numsSize; i++) {
            ans[i] = ans[i - 1] + nums[i];
        }
    }

    return ans;
}