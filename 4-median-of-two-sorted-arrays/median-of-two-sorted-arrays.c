#include <limits.h>

//First we get Max and Min before execution starts
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

double findMedianSortedArrays(int* A, int m, int* B, int n) {
    if (m > n) return findMedianSortedArrays(B, n, A, m);
//Using Binary approach as time contrain in question is O(log(m+n))
    int low = 0, high = m, half = (m + n + 1) / 2;

    while (low <= high) {
        int cut1 = (low + high) / 2;
        int cut2 = half - cut1;

        int L1 = (cut1 == 0) ? INT_MIN : A[cut1 - 1];
        int R1 = (cut1 == m) ? INT_MAX : A[cut1];
        int L2 = (cut2 == 0) ? INT_MIN : B[cut2 - 1];
        int R2 = (cut2 == n) ? INT_MAX : B[cut2];

        if (L1 <= R2 && L2 <= R1) {
            if ((m + n) % 2 == 1) return MAX(L1, L2);
            return (MAX(L1, L2) + MIN(R1, R2)) / 2.0;
        }
        
        if (L1 > R2) high = cut1 - 1;
        else low = cut1 + 1;
    }
    return 0.0;
}
