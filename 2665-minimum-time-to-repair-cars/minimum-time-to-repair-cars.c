long long repairCars(int* ranks, int ranksSize, int cars) {
    long long left = 1;
    long long minRank = ranks[0];

    for (int i = 1; i < ranksSize; i++) {
        if (ranks[i] < minRank)
            minRank = ranks[i];
    }

    long long right = minRank * (long long)cars * cars;

    while (left < right) {
        long long mid = left + (right - left) / 2;
        long long repaired = 0;

        for (int i = 0; i < ranksSize; i++) {
            repaired += (long long)sqrt((double)mid / ranks[i]);
            if (repaired >= cars)
                break;
        }

        if (repaired >= cars)
            right = mid;
        else
            left = mid + 1;
    }

    return left;
}