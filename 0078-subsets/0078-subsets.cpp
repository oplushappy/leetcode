class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        vector<int> comb;
        auto backtracking = [&](auto &self, int lower)->void {
            if(comb.size() <= n) {
                ans.push_back(comb);
            }
            for(int i = lower; i < n; i++) {
                comb.push_back(nums[i]);
                self(self, i + 1);
                comb.pop_back();
            }
        };
        backtracking(backtracking, 0);
        return ans;
    }
};