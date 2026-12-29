class Solution {
public:
    int reverseBits(int n) {
        long long int ans = 0;
        for (int i = 0; i < 32; i++) {
            int temp = n % 2;
            ans += temp * pow(2, 31 - i);
            n /= 2;
        }
        return ans;
    }
};