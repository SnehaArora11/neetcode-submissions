class Solution {
public:
    bool hasAllCodes(string s, int k) {
        if(s.size()< (1<<k)) return false;

        unordered_set<string> mp;
        for(int i =0; i<= s.size()-k; i++)
        {
            mp.insert(s.substr(i,k));
        }
        return mp.size()==(1<<k);
    }
};
