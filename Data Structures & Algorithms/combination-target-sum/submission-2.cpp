#include <print>

class Solution {
public:


    void recursiveSol(vector<int>& nums, vector<vector<int>>& solutions, int target, int i, vector<int> path) { 
        if(target < 0 || (target > 0 && i == 0)) {
            // Invalid solution
            return;
        }
        
        if(target == 0) {
            //Valid solution
            solutions.push_back(path);
            return;
        }

        // Option A use the current num
        path.push_back(nums[i - 1]);
        recursiveSol(nums, solutions, target - nums[i - 1], i, path);
        // Option B skip it
        path.pop_back();
        recursiveSol(nums, solutions, target, i - 1, path);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> sol;
        recursiveSol(nums, sol, target, nums.size(), {});
        return sol;
        
        // vector<vector<vector<int>>> dp(target + 1);
        // dp[0].push_back({});

        // for(int num : nums) {
        //     for(int j = num; j <= target; j ++) {
        //         for(vector<int> comb : dp[j - num]) {
        //             comb.push_back(num);
        //             dp[j].push_back(std::move(comb));
        //         }
        //     }
        // }

        // return dp[target];
    }
};
