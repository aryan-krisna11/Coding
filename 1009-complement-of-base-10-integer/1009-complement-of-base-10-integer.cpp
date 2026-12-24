class Solution {
public:
    int bitwiseComplement(int n) {
        if (n == 0) {
            return 1;
        }
        vector <int> arr;
        while (n > 0) {
            int temp = n % 2;
            arr.push_back(temp);
            n /= 2;
        }

        int a = arr.size();
        for (int i = 0; i < a; i++) {
            if (arr[i] == 1) {
                arr[i] = 0;
            } else {
                arr[i] = 1;
            }
        }

        int ans = 0;
        for (int i = 0; i < a; i++) {
            ans += arr[i] * (1 << i);
        }
        return ans;
    }
};