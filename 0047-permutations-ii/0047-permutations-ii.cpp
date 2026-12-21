class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> perm;
        int n = nums.size();
        vector<int> used(n);
        auto backtracking = [&](auto &self) {
            if(perm.size() == n) {
                if(find(ans.begin(), ans.end(), perm) != ans.end()) return;
                ans.push_back(perm);
                return;
            }
            for(int i = 0; i < n; i++) {
                if(used[i]) continue;
                perm.push_back(nums[i]);
                used[i] = true;
                self(self);
                perm.pop_back();
                used[i] = false;
            }
        };
        backtracking(backtracking);
        return ans;
    }
};