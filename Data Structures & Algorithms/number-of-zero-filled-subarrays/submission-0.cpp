class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        long long n = 0;
        int i = 0, j = 0;
        int size = nums.size();

        while (j < size) {
            if (nums[j] != 0) {
                j++;
                i = j;
                continue;
            }

            while (j < size && nums[j] == 0) {
                j++;
            }

            long long len = j - i;
            n += len * (len + 1) / 2;

            i = j;
        }

        return n;
    }
};