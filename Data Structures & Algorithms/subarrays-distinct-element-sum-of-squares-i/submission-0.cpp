class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n = nums.size();
        vector<int> count(n, 0);
        vector<int> last(101, -1);
        int cur = 0, res = 0;
        for (int i = 0; i < n; i++) {
            for (int l = last[nums[i]] + 1; l <= i; l++) {
                cur += 2 * count[l] + 1;
                count[l]++;
            }
            last[nums[i]] = i;
            res += cur;
        }
        return res;
    }
};