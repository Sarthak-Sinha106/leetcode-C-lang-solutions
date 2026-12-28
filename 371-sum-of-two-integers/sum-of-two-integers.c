int getSum(int a, int b) {
    while (b != 0) {
        // Cast to unsigned int to avoid undefined behavior when left-shifting negative numbers
        unsigned int carry = (unsigned int)(a & b) << 1;
        a = a ^ b;
        b = (int)carry;
    }
    return a;
}
