class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> buckets(nums.size() + 1);
        int count = 1;
        for (int i = 1; i < nums.size(); i++) {
            int last = nums[i - 1];
            if (nums[i] != last) {
                buckets[count].push_back(last);
                count = 1;
            } else {
                count += 1;
            }
        }
        buckets[count].push_back(nums.back());

        vector<int> result;
        for (int i = buckets.size() - 1; i > 0; i--) {
            if (buckets[i].empty()) {
                continue;
            }
            for (const auto& element : buckets[i]) {
                result.push_back(element);
                if (result.size() == k) {
                    return result;
                }
            }
        }
        return result;
    }
};
