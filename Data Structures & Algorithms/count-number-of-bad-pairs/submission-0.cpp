class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        map<int , long long> mp;

        long long ans  =0;
        for(int i = 0; i<nums.size(); i++)
        {
            int temp = nums[i] - i;
           
                ans += i - mp[temp];
            mp[temp]++;
        }
        return ans ;
    }
};
