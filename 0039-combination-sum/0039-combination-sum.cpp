class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> comb;
        int n = candidates.size();
        auto backtracking = [&](auto &self, int remain, int lower) {
            if(remain == 0) {
                ans.push_back(comb);
                return;
            }
            for(int i = lower; i < n; i++) {
                if(remain < candidates[i]) continue;
                comb.push_back(candidates[i]);
                self(self, remain - candidates[i], i);
                comb.pop_back();
            }
        };
        backtracking(backtracking, target, 0);
        return ans;
    }
};