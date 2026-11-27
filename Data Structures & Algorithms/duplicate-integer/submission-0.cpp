class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool output = false;
        unordered_map<int, int> tallies;
        for (int i = 0; i < nums.size(); i++) {
            int number = nums[i];
            if (tallies.contains(number)) {
                output = true;
                break;
            } else {
                tallies[number] = 1;
            }
        }
        return output;
    }
};