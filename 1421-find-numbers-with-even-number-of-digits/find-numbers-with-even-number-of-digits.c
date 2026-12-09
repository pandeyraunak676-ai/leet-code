int findNumbers(int* nums, int numsSize) {
    int evenCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int x = nums[i];
        int digits = 0;

        while (x > 0) {
            digits++;
            x /= 10;
        }

        if (digits % 2 == 0) {
            evenCount++;
        }
    }

    return evenCount;
}