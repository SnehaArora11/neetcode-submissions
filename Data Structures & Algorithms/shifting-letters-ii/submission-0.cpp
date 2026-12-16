
class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();

        // Step 1: Create difference array
        vector<int> diff(n + 1, 0);

        // Step 2: Process all operations
        for (auto& shift : shifts) {
            int start = shift[0];
            int end = shift[1];
            int direction = shift[2];

            int val = (direction == 1) ? 1 : -1;

            diff[start] += val;
            diff[end + 1] -= val;
        }

        // Step 3: Calculate prefix sum and shift characters
        int currShift = 0;

        for (int i = 0; i < n; i++) {
            currShift += diff[i];

            // Normalize shift to range [0, 25]
            int actualShift = ((currShift % 26) + 26) % 26;

            // Shift character
            s[i] = 'a' + (s[i] - 'a' + actualShift) % 26;
        }

        return s;
    }
};
