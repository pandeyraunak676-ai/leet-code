void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;

    // Move all non-zero elements to the front while preserving order
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[insertPos++] = nums[i];
        }
    }

    // Fill remaining positions with zeroes
    while (insertPos < numsSize) {
        nums[insertPos++] = 0;
    }
}