class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        map<int, int> mp; // number -> index

        int n = nums.size();

        vector<long long> prefix(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        long long maxi = LLONG_MIN;

        for (int i = 0; i < n; i++) {

            // Check nums[i] - k
            if (mp.find(nums[i] - k) != mp.end()) {
                int j = mp[nums[i] - k];

                maxi = max(maxi, prefix[i + 1] - prefix[j]);
            }

            // Check nums[i] + k
            if (mp.find(nums[i] + k) != mp.end()) {
                int j = mp[nums[i] + k];

                maxi = max(maxi, prefix[i + 1] - prefix[j]);
            }

            // Store the index with the smallest prefix sum
            if (mp.find(nums[i]) == mp.end() ||
                prefix[i] < prefix[mp[nums[i]]]) {

                mp[nums[i]] = i;
            }
        }

        return maxi == LLONG_MIN ? 0 : maxi;
    }
};