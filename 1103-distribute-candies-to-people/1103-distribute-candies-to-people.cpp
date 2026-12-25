class Solution {
public:
    vector<int> distributeCandies(int candies, int n) {
        vector <int> ans(n, 0);

        int j = 0, candy = 1;
        while (candies != 0) {
            int temp = min(candies, candy);
            ans[j] += temp;
            candies -= temp;
            candy++;
            j = (j + 1) % n;
        }
        return ans;
    }
};