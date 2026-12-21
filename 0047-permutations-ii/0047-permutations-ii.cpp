class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> perm;
        int n = nums.size();
        vector<int> used(n);
        auto backtracking = [&](auto &self) {
            if(perm.size() == n) {
                ans.push_back(perm);
                return;
            }
            vector<int> used2(21);
            for(int i = 0; i < n; i++) {
                if(used[i]) continue;
                if(used2[ nums[i] + 10 ]) continue;
                used[i] = true;
                used2[ nums[i] + 10 ] = true;
                perm.push_back(nums[i]);
                self(self);
                perm.pop_back();
                used[i] = false;
            }
        };
        backtracking(backtracking);
        return ans;
    }
};