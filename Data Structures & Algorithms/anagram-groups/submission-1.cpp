class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagrams;

        for (const auto& str : strs) {
            string key(26, 0);
            for (char c : str) {
                key[c - 'a'] += 1;
            }
            anagrams[key].push_back(str);
        }

        vector<vector<string>> result;
        result.reserve(anagrams.size());
        for (auto& [key, group] : anagrams) {
            result.push_back(move(group));
        }

        return result;
    }
};
