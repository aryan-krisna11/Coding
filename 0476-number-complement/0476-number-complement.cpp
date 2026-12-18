class Solution {
public:
    int findComplement(int num) {
        vector <int> binary;
        int count = 0;
        while (num > 0) {
            int n = num % 2;
            binary.push_back(n);
            num /= 2;
            count++;
        }

        for (int i = 0; i < count; i++) {
            if (binary[i] == 0) {
                binary[i] = 1;
            } else {
                binary[i] = 0;
            }
        }

        int ans = 0;
        for (int i = 0; i < count; i++) {
            ans += binary[i] * (1 << i);
        }
        return ans;
    }
};