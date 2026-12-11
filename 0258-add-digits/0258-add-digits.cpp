class Solution {
public:
    int digit_sum (int n) {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }

    int addDigits(int num) {
        if (num < 10) {
            return num;
        }

        int ans = digit_sum(num);
        while(ans > 9) {
            ans = digit_sum(ans);
        }
        return ans;
    }
};