class Solution {
public:
    int minimumIndex(vector<int>& nums) {
        int cur = nums[0], count = 1;

        // Step 1: Find the potential dominant element
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] != cur && count == 0) {
                cur = nums[i];
                count = 1;
            }
            else if (nums[i] == cur) {
                count++;
            }
            else {
                count--;
            }
        }

        // Step 2: Verify whether cur is actually dominant
        int totalCount = 0;

        for (auto it : nums) {
            if (it == cur) totalCount++;
        }

        if (totalCount <= nums.size() / 2) return -1;

        // Step 3: Find the minimum valid split
        count = 0;

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] == cur) {
                count++;
            }

            int leftCount = count;
            int rightCount = totalCount - count;

            if (leftCount > (i + 1) / 2 &&
                rightCount > (nums.size() - i - 1) / 2) {
                return i;
            }
        }

        return -1;
    }
};