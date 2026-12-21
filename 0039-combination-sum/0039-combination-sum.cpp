class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> comb;
        int n = candidates.size();
        auto backtracking = [&](auto &self, int lower, int sum) {
            if(sum == target) {
                ans.push_back(comb);
                return;
            }
            for(int i = lower; i < n; i++) {
                if(sum + candidates[i] > target) continue;
                comb.push_back(candidates[i]);
                self(self, i, sum + candidates[i]);
                comb.pop_back();
            }
        };
        backtracking(backtracking, 0, 0);
        return ans;
    }
};