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
            vector<int> used(51);
            for(int i = lower; i < n; i++) {
                if(used[ candidates[i] ]) continue;
                if(sum + candidates[i] > target) continue;
                used[ candidates[i] ] = true;
                comb.push_back(candidates[i]);
                self(self, sum + candidates[i], i + 1);
                comb.pop_back();
            }
        };
        backtracking(backtracking, 0, 0);
        return ans;
    }
};