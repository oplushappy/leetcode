class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> comb;
        sort(candidates.begin(), candidates.end());
        int n = candidates.size();
        auto backtracking = [&](auto &self, int sum, int lower) {
            if(sum == target) {
                ans.push_back(comb);
                return;
            }
            int last = 0;
            for(int i = lower; i < n; i++) {
                if(last == candidates[i]) continue;
                if(sum + candidates[i] > target) continue;
                last = candidates[i];
                comb.push_back(candidates[i]);
                self(self, sum + candidates[i], i + 1);
                comb.pop_back();
            }
        };
        backtracking(backtracking, 0, 0);
        return ans;
    }
};