#include <stdbool.h>

bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    if (matrixSize == 0 || matrixColSize[0] == 0) return false;

    int cols = matrixColSize[0];
    int low = 0;
    int high = matrixSize * cols - 1;
//Binary Search
    while (low <= high) {
        int mid = low + (high - low) / 2;
        int val = matrix[mid / cols][mid % cols];

        if (val == target)
            return true;
        else if (val < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return false;
}