class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> permutation;
        int n = nums.size();
        auto backtracking = [&](auto &self) {
            if(permutation.size() == n) {
                ans.push_back(permutation);
                return;
            }
            for(int i = 0; i < n; i++) {
                if(find(permutation.begin(), permutation.end(), nums[i]) != permutation.end()) continue;
                permutation.push_back(nums[i]);
                self(self);
                permutation.pop_back();
            }
        };
        backtracking(backtracking);
        return ans;
    }
};