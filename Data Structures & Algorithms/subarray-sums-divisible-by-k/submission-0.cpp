class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        int sum = 0;
        int ans = 0;

        mp[0] = 1;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];

            int rem = sum % k;

            // Handle negative remainder
            if (rem < 0) {
                rem += k;
            }

            // Count previous prefix sums with same remainder
            ans += mp[rem];

            // Update frequency
            mp[rem]++;
        }

        return ans;
    }
};