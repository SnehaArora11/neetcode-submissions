class Solution {
public:
    int partitionString(string s) {
        int count = 1;
        int i = 0;
        vector<int> freq(26, 0);

        while (i < s.size()) {
            if (freq[s[i] - 'a'] == 1) {
                count++;
                fill(freq.begin(), freq.end(), 0);
            }

            freq[s[i] - 'a']++;
            i++;
        }

        return count;
    }
};