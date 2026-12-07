class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        unordered_map<int, int> mp;
        for(int i =0; i< wall.size(); i++)
        {
            int k = 0;
            for(int j = 0; j< wall[i].size()-1; j++)
            {
                k+= wall[i][j];
                mp[k]++;
            }
        }
        int maxi = 0;
        for(auto it: mp)
        {
            maxi = max(it.second, maxi);
        }
        return wall.size()-maxi;
    }
};