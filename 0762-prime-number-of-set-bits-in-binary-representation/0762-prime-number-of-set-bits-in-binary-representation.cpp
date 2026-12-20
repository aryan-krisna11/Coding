class Solution {
public:
    bool isPrime(int n) {
        if (n == 1) {
            return false;
        }
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }

    int countPrimeSetBits(int left, int right) {
        int count = 0;
        for (int i = left; i <= right; i++) {
            int temp = i;
            int set = 0;
            while(temp > 0) {
                if (temp % 2 == 1) {
                    set++;
                }
                temp /= 2;
            }
            if (isPrime(set)) {
                count++;
            }
        }
        return count;
    }
};