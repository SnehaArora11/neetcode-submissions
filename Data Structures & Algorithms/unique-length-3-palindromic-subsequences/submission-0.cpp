class Solution {
public:
    int countPalindromicSubsequence(string s) {
        vector<int> f(26,-1);
        vector<int> l(26, -1);
        for(int i = 0 ; i< s.size(); i++)
        {
            if(f[s[i]-'a']==-1)f[s[i]-'a']= i;
            l[s[i]-'a'] = i;
        }
        int ans =0;
        for(int i =0; i< 26 ; i++)
        {
            if(f[i]==-1 || f[i]==l[i])continue;
            vector<int> seen(26, 0);
            for(int j = f[i]+1 ; j < l[i]; j++)
            {
                if(!seen[s[j]-'a'])
                seen[s[j]-'a'] =1;
            }

            for(auto it : seen)
            {
                if(it)ans ++;
            }
        }
        return ans;
    }
};