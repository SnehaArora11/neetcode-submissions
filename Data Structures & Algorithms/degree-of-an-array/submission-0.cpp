class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, pair<int, pair<int, int>>> mp;

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            if (mp[x].first == 0) {
                mp[x].second.first = i;
            }

            mp[x].first++;
            mp[x].second.second = i;
        }

        int degree = 0;
        int ans = nums.size();

        for (auto it : mp) {
            int freq = it.second.first;
            int first = it.second.second.first;
            int last = it.second.second.second;

            int len = last - first + 1;

            if (freq > degree) {
                degree = freq;
                ans = len;
            }
            else if (freq == degree) {
                ans = min(ans, len);
            }
        }

        return ans;
    }
};