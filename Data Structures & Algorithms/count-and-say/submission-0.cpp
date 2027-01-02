class Solution {
public:
    string countAndSay(int n) {
        string res = "1";
        for (int k = 1; k < n; k++) {
            string next;
            size_t i = 0;
            while (i < res.size()) {
                size_t j = i;
                while (j < res.size() && res[j] == res[i]) {
                    j++;
                }
                next += to_string(j - i);
                next += res[i];
                i = j;
            }
            res = next;
        }
        return res;
    }
};
