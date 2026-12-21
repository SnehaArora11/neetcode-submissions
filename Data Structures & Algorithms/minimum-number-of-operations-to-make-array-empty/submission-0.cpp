class Solution {
public:
    int minOperations(vector<int>& nums) {

        map<int, int> mp;

        for (int x : nums) {
            mp[x]++;
        }

        int ans = 0;

        for (auto it : mp) {

            int freq = it.second;

            if (freq == 1) {
                return -1;
            }

            if (freq % 3 == 0) {
                ans += freq / 3;
            }
            else if (freq % 3 == 1) {
                ans += (freq / 3) - 1;
                ans += 2;  // Replace one group of 3 + 1 leftover with two groups of 2
            }
            else if (freq % 3 == 2) {
                ans += freq / 3;
                ans += 1;  // One remaining group of 2
            }
        }

        return ans;
    }
};