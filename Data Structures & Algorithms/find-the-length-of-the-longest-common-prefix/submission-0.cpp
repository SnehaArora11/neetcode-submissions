class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        unordered_set<int> prefixes;
        for (int num : arr1) {
            while (num > 0) {
                prefixes.insert(num);
                num /= 10;
            }
        }

        int res = 0;
        for (int num : arr2) {
            while (num > 0 && !prefixes.count(num)) {
                num /= 10;
            }
            if (num > 0) {
                res = max(res, (int)to_string(num).size());
            }
        }
        return res;
    }
};