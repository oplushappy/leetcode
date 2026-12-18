class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cand = 0, cnt = 0;
        for(auto x : nums) {
            if(cnt == 0) cand = x;
            cnt += (cand == x) ? 1 : -1;
        }
        return cand;
    }
};