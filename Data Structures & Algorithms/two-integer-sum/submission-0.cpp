class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> hashTable;
        vector<int> pairs;
        for (int i; i < nums.size(); i++) {
            int num = nums[i];
            int difference = target - num;
            if (hashTable.contains(difference)) {
                pairs.push_back(hashTable.at(difference));
                pairs.push_back(i);
            } else {
                hashTable.insert({num, i});
            }
        }
        return pairs;
    }
};
