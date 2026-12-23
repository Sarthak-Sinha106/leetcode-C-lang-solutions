int smallestRangeI(int* nums, int numsSize, int k) {
    int minVal = nums[0];
    int maxVal = nums[0];

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] < minVal) minVal = nums[i];
        if (nums[i] > maxVal) maxVal = nums[i];
    }

    int score = (maxVal - k) - (minVal + k);
    return score > 0 ? score : 0;
}
