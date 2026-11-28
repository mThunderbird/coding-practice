#include<algorithm>

class Solution {
public:

    vector<vector<int>> res; // Members are good shortcuts

    void backtrack(const vector<int>& nums, int target, int i, vector<int> path) {
        if(target == 0) {
            res.push_back(path);
            return;
        }

        if(target < 0 || i >= nums.size()) {
            return;
        }

        for(int j = i; j < nums.size(); j ++) {
            path.push_back(nums[j]);
            backtrack(nums, target - nums[j], j, path);
            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        std::sort(nums.begin(), nums.end());
        backtrack(nums, target, 0, {});
        return res;
    }
};
