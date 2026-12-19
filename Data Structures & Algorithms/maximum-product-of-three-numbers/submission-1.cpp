class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n = nums.size();

        // Find 3 largest elements and move them to the end

        int maxVal = nums[0];
        int ind = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] > maxVal) {
                maxVal = nums[i];
                ind = i;
            }
        }
        swap(nums[ind], nums[n-1]);

        maxVal = nums[0];
        ind = 0;

        for (int i = 0; i < n-1; i++) {
            if (nums[i] > maxVal) {
                maxVal = nums[i];
                ind = i;
            }
        }
        swap(nums[ind], nums[n-2]);

        maxVal = nums[0];
        ind = 0;

        for (int i = 0; i < n-2; i++) {
            if (nums[i] > maxVal) {
                maxVal = nums[i];
                ind = i;
            }
        }
        swap(nums[ind], nums[n-3]);

        int product1 = nums[n-1] * nums[n-2] * nums[n-3];

        // Find 2 smallest elements and move them to the beginning

        int minVal = nums[0];
        ind = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] < minVal) {
                minVal = nums[i];
                ind = i;
            }
        }
        swap(nums[ind], nums[0]);

        minVal = nums[1];
        ind = 1;

        for (int i = 1; i < n; i++) {
            if (nums[i] < minVal) {
                minVal = nums[i];
                ind = i;
            }
        }
        swap(nums[ind], nums[1]);

        int product2 = nums[0] * nums[1] * nums[n-1];

        return max(product1, product2);
    }
};