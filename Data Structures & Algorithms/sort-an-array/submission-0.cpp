class Solution {
public:
    void merge(vector<int>& nums , int i , int n , int j){
        vector<int> temp;
        int l = i;
        int r = n+1;
        while(l <= n && r<= j)
        {
            if(nums[l] < nums[r])
            {
                temp.push_back(nums[l]);
                l++;
            }
            else
            {
                temp.push_back(nums[r]);
                r++;
            }
        }
        while(l<=n)
        {
           temp.push_back(nums[l]);
                l++; 
        }
        while(r<= j)
        {
            temp.push_back(nums[r]);
                r++;
        }
         for (int k = i; k <= j; k++) {
            nums[k] = temp[k-i];
        }
    }
    void mergesort(vector<int>& nums, int i , int j)
    {
        if(i>=j)return;
        int n = i+ (j-i)/2;
        mergesort(nums,i, n);
        mergesort(nums, n+1 , j);

        merge(nums, i , n , j);
    }
    vector<int> sortArray(vector<int>& nums) {
        mergesort(nums, 0, nums.size()-1);
        return nums;
    }
};