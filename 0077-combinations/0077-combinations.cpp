class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> comb;
        auto backtracking = [&](auto &self, int lower) {
            if(comb.size() == k) {
                ans.push_back(comb);
                return;
            }
            for(int i = lower; i <= n; i++) {
                comb.push_back(i);
                self(self, i + 1);
                comb.pop_back();
            }
        };
        backtracking(backtracking, 1);
        return ans;
    }
};