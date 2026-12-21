class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> permutation;
        int n = nums.size();
        vector<int> used(n);
        auto backtracking = [&](auto &self) {
            if(permutation.size() == n) {
                ans.push_back(permutation);
                return;
            }
            for(int i = 0; i < n; i++) {
                if(used[i]) continue;
                permutation.push_back(nums[i]);
                used[i] = true;
                self(self);
                permutation.pop_back();
                used[i] = false;
            }
        };
        backtracking(backtracking);
        return ans;
    }
};