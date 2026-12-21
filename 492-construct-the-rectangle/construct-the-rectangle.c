#include <stdlib.h>
#include <math.h>

int* constructRectangle(int area, int* returnSize) {
    *returnSize = 2;
    int* result = (int*)malloc(2 * sizeof(int));

    // Start width at the square root of area and work downward
    int w = (int)sqrt(area);
    while (area % w != 0) {
        w--;
    }

    // Length is guaranteed to be >= width since w <= sqrt(area)
    result[0] = area / w; // L
    result[1] = w;        // W

    return result;
}
