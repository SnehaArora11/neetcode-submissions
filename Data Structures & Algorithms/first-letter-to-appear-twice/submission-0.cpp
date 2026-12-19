class Solution {
public:
    char repeatedCharacter(string s) {

        int x = 0;

        for (int i = 0; i < s.length(); i++) {

            int index = s[i] - 'a';
            int mask = (1 << index);

            if (x & mask) {
                return s[i];
            }

            x = x ^ mask;
        }

        return ' ';
    }
};