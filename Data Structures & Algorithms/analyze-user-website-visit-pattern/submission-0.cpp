class Solution {
public:
    vector<string> mostVisitedPattern(vector<string>& u,
                                      vector<int>& t,
                                      vector<string>& w) {

        // {time, website, user}
        vector<tuple<int, string, string>> tp;

        for (int i = 0; i < t.size(); i++) {
            tp.push_back({t[i], w[i], u[i]});
        }

        // Sort by timestamp
        sort(tp.begin(), tp.end());

        // user -> websites in timestamp order
        map<string, vector<string>> users;

        for (auto &x : tp) {
            string website = get<1>(x);
            string user = get<2>(x);

            users[user].push_back(website);
        }

        // pattern -> number of users
        map<vector<string>, int> mp;

        for (auto &it : users) {

            vector<string> &sites = it.second;

            // Same user should count a pattern only once
            set<vector<string>> seen;

            for (int i = 0; i < sites.size(); i++) {
                for (int j = i + 1; j < sites.size(); j++) {
                    for (int k = j + 1; k < sites.size(); k++) {

                        vector<string> pattern = {
                            sites[i],
                            sites[j],
                            sites[k]
                        };

                        seen.insert(pattern);
                    }
                }
            }

            for (auto &pattern : seen) {
                mp[pattern]++;
            }
        }

        // Find pattern with maximum users.
        // map is already lexicographically sorted,
        // so only replace when count is strictly greater.
        int maxCount = 0;
        vector<string> ans;

        for (auto &it : mp) {

            if (it.second > maxCount) {
                maxCount = it.second;
                ans = it.first;
            }
        }

        return ans;
    }
};