class Solution {
public:
    bool palindrom(string s)
    {
        int i =0, j = s.size()-1;
        while(i<=j)
        {
            if(s[i]!=s[j])return false;
            i++;
            j--;
        }
        return true;
    }
    int maximum(string s , int i , string s1, string s2)
    {
        if(i == s.size())
        {
            if(!s1.empty() && !s2.empty() && palindrom(s1)&& palindrom(s2))
            return s1.size()*s2.size();
            return 0;
        }
        int a = maximum(s, i+1 , s1 , s2);
        int b = maximum(s, i+1 , s1+s[i], s2);
        int c = maximum(s , i+1 , s1 , s2+ s[i]);

        return max(a, max(b, c));
    }
    int maxProduct(string s) {
        return maximum(s, 0 , "" , "");
    }
};
