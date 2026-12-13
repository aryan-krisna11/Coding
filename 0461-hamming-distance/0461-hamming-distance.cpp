class Solution {
public:
    int hammingDistance(int x, int y) {
        int arr[32] = {0};
        int arr1[32] = {0};
        int i = 0;

        while (x > 0) {
            arr[i] = x % 2;
            x /= 2;
            i++;
        }

        i = 0;

        while (y > 0) {
            arr1[i] = y % 2;
            y /= 2;
            i++;
        }

        int count = 0;
        for (int i = 0; i < 32; i++) {
            if (arr[i] != arr1[i]) {
                count++;
            }
        }

        return count;
    }
};