class Solution {
public:
    double champagneTower(int p, int qr, int qg) {
        if(p ==0) return 0;
        double dp[100][100] = {0};

        dp[0][0] = p;

        for(int i = 0 ; i< qr; i++)
        {
            for(int j = 0 ; j <=i ; j++)
            {
                if(dp[i][j] >1 )
                {
                    double extra = dp[i][j]-1;
                    dp[i+1][j] += extra/2.0;
                    dp[i+1][j+1] += extra/2.0;
                }
            }
        }
return min(dp[qr][qg],1.0);
    }
};
