int missingNumber(int* nums, int numsSize) {
     int totalSum = numsSize * (numsSize + 1) / 2;

    int actualSum = 0;
    for (int i = 0; i < numsSize; i++) {
        actualSum = actualSum + nums[i];
    }
    return totalSum - actualSum;
}
