class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& b) {

        map<pair<int, int>, set<char>> sq;
        map<int, set<char>> mr;
        map<int, set<char>> cl;

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {

                if(b[i][j] == '.')
                    continue;

                // Check 3x3 square
                if(sq[{i/3, j/3}].find(b[i][j]) != sq[{i/3, j/3}].end())
                    return false;

                sq[{i/3, j/3}].insert(b[i][j]);

                // Check row
                if(mr[i].find(b[i][j]) != mr[i].end())
                    return false;

                mr[i].insert(b[i][j]);

                // Check column
                if(cl[j].find(b[i][j]) != cl[j].end())
                    return false;

                cl[j].insert(b[i][j]);
            }
        }

        return true;
    }
};