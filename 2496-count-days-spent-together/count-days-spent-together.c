static int max_int(int a, int b) {
    return a > b ? a : b;
}

static int min_int(int a, int b) {
    return a < b ? a : b;
}

static int day_of_year(const char* date) {
    static const int days_in_month[12] = {
        31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
    };
    int month = (date[0] - '0') * 10 + (date[1] - '0');
    int day = (date[3] - '0') * 10 + (date[4] - '0');

    int total = 0;
    for (int i = 0; i < month - 1; i++) {
        total += days_in_month[i];
    }
    return total + day;
}

int countDaysTogether(char* arriveAlice, char* leaveAlice, char* arriveBob, char* leaveBob) {
    int start = max_int(day_of_year(arriveAlice), day_of_year(arriveBob));
    int end = min_int(day_of_year(leaveAlice), day_of_year(leaveBob));

    if (start > end) {
        return 0;
    }
    return end - start + 1;
}
