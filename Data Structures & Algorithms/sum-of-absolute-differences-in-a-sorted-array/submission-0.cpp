class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {

        int n = nums.size();

        vector<int> prefix(n);
        vector<int> ans(n);

        prefix[0] = nums[0];

        // Build prefix sum
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i-1] + nums[i];
        }

        int total = prefix[n-1];

        for (int i = 0; i < n; i++) {

            int leftCount = i;
            int rightCount = n - i - 1;

            int leftSum = (i == 0) ? 0 : prefix[i-1];
            int rightSum = total - prefix[i];

            int left = leftCount * nums[i] - leftSum;

            int right = rightSum - rightCount * nums[i];

            ans[i] = left + right;
        }

        return ans;
    }
};