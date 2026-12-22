class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int, int> mp;
        map<int, vector<int>> cout;
        for(auto c : s) {
            mp[c - 'a']++;
        }
        for(auto [key, val] : mp) {
            cout[val].push_back(key);
        }
        int ans = 0;
        int total = mp.size();
        while(total > k) {
           auto it = cout.begin();
           total -= 1;
           ans += it->first;
           it->second.pop_back();
           if(it->second.size() == 0) cout.erase(it);
        }
        return ans;
    }
};