#include <print>

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<vector<int>>> dp(target + 1);
        dp[0].push_back({});

        for(int num : nums) {
            for(int j = num; j <= target; j ++) {
                for(vector<int> comb : dp[j - num]) {
                    comb.push_back(num);
                    dp[j].push_back(std::move(comb));
                }
            }
        }

        return dp[target];
    }
};
