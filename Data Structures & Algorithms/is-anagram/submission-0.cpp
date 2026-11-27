class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        vector<int> letters_s(26, 0);
        for (char letter : s) {
            int index = letter - 'a';
            int temp = letters_s[index];
            letters_s[index] = temp + 1;
        }

        vector<int> letters_t(26, 0);
        for (char letter : t) {
            int index = letter - 'a';
            int temp = letters_t[index];
            letters_t[index] = temp + 1;
        }

        if (letters_s == letters_t) {
            return true;
        } else {
            return false;
        }
    }
};
