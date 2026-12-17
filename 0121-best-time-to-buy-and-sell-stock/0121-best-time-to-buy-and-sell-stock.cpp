class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minP = INT_MAX;
        int ans = 0;
        for(int p : prices) {
            minP = min(minP, p);
            ans = max(ans, p - minP);
        }
        return ans;
    }
};