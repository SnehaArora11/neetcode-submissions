class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {

        long long totalSum = 0;

        for (int num : nums) {
            totalSum += num;
        }

        int rem = totalSum % p;

        if (rem == 0) return 0;

        unordered_map<int, int> mp;

        mp[0] = -1;

        long long sum = 0;
        int ans = nums.size();

        for (int i = 0; i < nums.size(); i++) {

            sum += nums[i];

            int currRem = sum % p;

            int target = (currRem - rem + p) % p;

            if (mp.find(target) != mp.end()) {
                ans = min(ans, i - mp[target]);
            }

            // Store the latest index
            mp[currRem] = i;
        }

        return ans == nums.size() ? -1 : ans;
    }
};