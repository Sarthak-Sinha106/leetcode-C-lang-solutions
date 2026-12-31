#include <stdlib.h>

// Comparator for qsort (avoids integer overflow)
int compare(const void* a, const void* b) {
    int valA = *(const int*)a;
    int valB = *(const int*)b;
    return (valA > valB) - (valA < valB);
}

int threeSumClosest(int* nums, int numsSize, int target) {
    qsort(nums, numsSize, sizeof(int), compare);

    // Initialize closestSum with the first valid triplet
    int closestSum = nums[0] + nums[1] + nums[2];

    for (int i = 0; i < numsSize - 2; i++) {
        // Skip duplicate values for the first element to avoid redundant work
        if (i > 0 && nums[i] == nums[i - 1]) continue;

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int currentSum = nums[i] + nums[left] + nums[right];

            // Exact match found; cannot get any closer
            if (currentSum == target) {
                return currentSum;
            }

            // Update closestSum if currentSum is closer to target
            if (abs(target - currentSum) < abs(target - closestSum)) {
                closestSum = currentSum;
            }

            if (currentSum < target) {
                left++;
            } else {
                right--;
            }
        }
    }

    return closestSum;
}
