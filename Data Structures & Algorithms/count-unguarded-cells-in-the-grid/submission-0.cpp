class Solution {
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        vector<vector<int>> grid(m, vector<int>(n, 0));
        for(auto it: guards)
        {
            grid[it[0]][it[1]] = 1;
        }
        for (auto w : walls) {
            grid[w[0]][w[1]] = 2;
        }

        int dr[] = {0,0, 1 , -1};
        int dc[] = {1, -1 , 0 , 0};

        for( auto g: guards)
        {
            int r = g[0];
            int c = g[1];

            for(int i =0; i< 4; i++)
            {
                int nr = r + dr[i];
                int nc = c + dc[i];
               while(nc < n && nc >= 0 && nr >= 0 && nr < m)
                {
                    if (grid[nr][nc] == 1 ||
                        grid[nr][nc] == 2) {
                        break;
                    }
                    grid[nr][nc] = 3;

                    nr += dr[i];
                    nc += dc[i];
                }
            }

        }

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    ans++;
                }
            }
        
        }
        return ans;
    }
};
