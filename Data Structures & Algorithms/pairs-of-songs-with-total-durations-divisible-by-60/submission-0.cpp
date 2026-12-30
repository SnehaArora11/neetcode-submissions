class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        unordered_map<int, int> mp;

        int ans = 0;

        for (int i = 0; i < time.size(); i++) {

            int rem = time[i] % 60;

            int required = (60 - rem) % 60;

            if (mp.find(required) != mp.end()) {
                ans += mp[required];
            }

            mp[rem]++;
        }

        return ans;
    }
};
