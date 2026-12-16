class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector <int> ans;
        for (int i = left; i <= right; i++) {
            int temp = i, flag = 1;
            while (temp > 0) {
                if (temp % 10 == 0) {
                    flag = 0;
                    break;
                }
                if (i % (temp % 10) != 0) {
                    flag = 0;
                    break;
                } else {
                    temp /= 10;
                }
            }
            if (flag == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};