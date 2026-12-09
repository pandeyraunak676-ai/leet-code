#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int count[101] = {0};

    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }

    // Convert count[v] into the number of elements strictly less than v
    int runningLess = 0;
    for (int v = 0; v <= 100; v++) {
        int freq = count[v];
        count[v] = runningLess;
        runningLess += freq;
    }

    int* ans = (int*)malloc((size_t)numsSize * sizeof(int));
    *returnSize = numsSize;

    for (int i = 0; i < numsSize; i++) {
        ans[i] = count[nums[i]];
    }

    return ans;
}