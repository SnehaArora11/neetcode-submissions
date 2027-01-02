class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        map<int, int> mp;

        int ans = 0;

        for(int i = 0; i < arr.size(); i++)
        {
            int temp = ((arr[i] % k) + k) % k;// elemenate negative remainders 

            int complement = (k - temp) % k;

            if(mp.find(complement) != mp.end() && mp[complement] > 0)
            {
                mp[complement]--;
                ans++;
            }
            else
            {
                mp[temp]++;
            }
        }

        return ans == arr.size()/2;
    }
};