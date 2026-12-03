class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> s(nums.begin(), nums.end());

        int ans = 0;
        int i = 0;

        while (i < nums.size()) {

            if (s.find(nums[i] - 1) != s.end()) {
                i++;
                continue;
            }

            int count = 0;
            int curr = nums[i];

            while (s.find(curr) != s.end()) {
                count++;
                curr++;
            }

            ans = max(ans, count);
            i++;
        }

        return ans;
    }
};