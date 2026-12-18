int missingNumber(int* nums, int numsSize) {
    // Calculate the expected sum of numbers from 0 to n
    int expectedSum = numsSize * (numsSize + 1) / 2;
    
    // Calculate the actual sum of elements in the array
    int actualSum = 0;
    for (int i = 0; i < numsSize; i++) {
        actualSum += nums[i];
    }
    
    // The difference is the missing number
    return expectedSum - actualSum;
}
