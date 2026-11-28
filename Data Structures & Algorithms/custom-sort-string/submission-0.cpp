class Solution {
public:
    string customSortString(string order, string s) {
        vector<int> c(26, 0);

        for (int i = 0; i < s.size(); i++)
            c[s[i] - 'a']++;

        string ans = "";

        // Add characters according to order
        for (int i = 0; i < order.size(); i++) {
            while (c[order[i] - 'a'] != 0) {
                ans += order[i];
                c[order[i] - 'a']--;
            }
        }

        // Add remaining characters
        for (int i = 0; i < 26; i++) {
            while (c[i] != 0) {
                ans += (i + 'a');   
                c[i]--;
            }
        }

        return ans;
    }
};