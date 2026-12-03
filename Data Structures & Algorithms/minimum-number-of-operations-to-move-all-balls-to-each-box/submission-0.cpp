class Solution {
public:
    vector<int> minOperations(string boxes) {
        int n = boxes.size();
        vector<int> res(n), prefix(n+1,0),indexsum(n+1,0);
        for(int i =0; i< n; i++){
            prefix[i+1]=prefix[i]+ (boxes[i]== '1'?1:0);
            indexsum[i+1] = indexsum[i] + (boxes[i]== '1'?i:0);
        }

        for(int i =0; i< n; i++)
        {
            int l = prefix[i];
            int ls = indexsum[i];
            int r= prefix[n]-prefix[i+1];
            int rs = indexsum[n]-indexsum[i+1];

            res[i] = i*l - ls + (rs - i*r);
        }
        return res;
    }
};