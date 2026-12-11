
class Solution {
public:
    long long gridGame(vector<vector<int>>& grid) {

        long long topSum = 0;
        long long bottomSum = 0;

        // Calculate the total sum of the top row.
        for (int x : grid[0]) {
            topSum += x;
        }

        long long ans = LLONG_MAX;

        // Try every column as the point where robot 1 moves down.
        for (int i = 0; i < grid[0].size(); i++) {

            // Remove the current top cell.
            topSum -= grid[0][i];

            // Maximum score robot 2 can collect.
            long long score = max(topSum, bottomSum);

            // Robot 1 wants to minimize robot 2's score.
            ans = min(ans, score);

            // Add current bottom cell for the next iteration.
            bottomSum += grid[1][i];
        }

        return ans;
    }
};
