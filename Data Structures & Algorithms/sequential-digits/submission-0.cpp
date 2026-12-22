class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        string s = "123456789";
        vector<int> ans;
        for(int i = 2 ; i<= 9 ; i++)
        {
            for(int j = 0 ; i+j<= 9 ; j++)
            {
                string temp = s.substr(j, i);
                int temp2 = stoi(temp);
                if(temp2 >= low && temp2 <= high)
                ans.push_back(temp2);
            }
        }
        return ans;
    }
};