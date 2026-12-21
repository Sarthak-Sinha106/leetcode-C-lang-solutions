int arrangeCoins(int n) {
    long left = 0;
    long right = n;

    while (left <= right) {
        long mid = left + (right - left) / 2;
        long coinsNeeded = mid * (mid + 1) / 2;

        if (coinsNeeded == n) {
            return (int)mid; // Exact fit
        } else if (coinsNeeded < n) {
            left = mid + 1;  // Try building more rows
        } else {
            right = mid - 1; // Too many coins needed, try fewer rows
        }
    }

    // 'right' stops at the largest k where k*(k+1)/2 <= n
    return (int)right;
}
