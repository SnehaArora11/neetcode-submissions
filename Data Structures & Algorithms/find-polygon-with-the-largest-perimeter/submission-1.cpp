class Solution {
public:
    long long largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        long long ans =0;
        long long maxi =-1;
        for(int i =0; i< nums.size()-1; i++)
        {
            ans += nums[i];
            if(ans > nums[i+1] )
            {
               maxi = max(maxi, ans + nums[i+1]);
            }
        }
        return maxi;
    }
};
