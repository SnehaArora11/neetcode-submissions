class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        long long left = 0, right = 0;
        int count = 0;

        for (int num : nums) {
            right += num;
        }

        for (int i = 0; i < n - 1; i++) {
            left += nums[i];
            right -= nums[i];

            if (left >= right) {
                count++;
            }
        }

        return count;
    }
};