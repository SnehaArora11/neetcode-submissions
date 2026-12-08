class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int m = 1e9 + 7;
        unordered_map<int,long long> mp;
        int n =arr.size();
        mp[0] = 1;
        int prefix =0;
        for(auto it : arr)
        {
            prefix = prefix + it;
            mp[prefix%2] ++;
        }
        long long even = 0;

        for (auto it : mp) {
            long long count = it.second;
            even += count * (count - 1) / 2;
        }

        long long total = 1LL * n * (n + 1) / 2;

        long long odd = total - even;

        return odd % m;
    }
};