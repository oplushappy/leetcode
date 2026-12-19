class Solution {
public:
    template <typename T, typename M>
    T get_first_match(T lo, T hi, M match) {
        while(lo <= hi) {
            T mid = lo + (hi - lo) / 2;
            if(match(mid)) hi = mid - 1;
            else lo = mid + 1;
        }
        return lo;
    };
    int splitArray(vector<int>& nums, int k) {
        int lo = *max_element(nums.begin(), nums.end());
        int hi = accumulate(nums.begin(), nums.end(), 0);
        return get_first_match(lo, hi, [&](int val) {
            int sum = 0, cnt = 1;
            for(int x : nums) {
                if(sum + x > val) {
                    cnt ++;
                    sum = x;
                } else {
                    sum += x;
                }
            }
            return cnt <= k;
        });
    }
};