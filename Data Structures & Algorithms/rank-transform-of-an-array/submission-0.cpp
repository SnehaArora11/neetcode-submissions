class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        map<int, int> mp;
        vector<int> temp(arr.begin(), arr.end());
        sort(temp.begin(), temp.end());
        int rank = 1;
        for(int i =0; i < temp.size(); i++)
        {
           if (mp.find(temp[i]) == mp.end()) {
                mp[temp[i]] = rank;
                rank++;
            }
        }

        vector<int> ans(arr.size());
        for(int i=0; i < arr.size(); i++)
        {
            ans[i] = mp[arr[i]];
        }
        return ans;
    }
};
