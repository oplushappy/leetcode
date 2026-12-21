class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> ans;
        vector<int> ip;
        auto backtracking = [&](auto &self, int pos) {
            if(pos == s.size()) {
                if(ip.size() == 4) {
                    ans.push_back(format("{}.{}.{}.{}", ip[0], ip[1], ip[2], ip[3]));
                }
                return;
            }
            if(ip.size() < 4) {
                ip.push_back(s[pos] - '0');
                self(self, pos + 1);
                ip.pop_back();
            }
            if(ip.size() && ip.back() != 0) {
                int next = ip.back() * 10 + (s[pos] - '0');
                if(next <= 255) {
                    ip.back() = next;
                    self(self, pos + 1);
                    ip.back() /= 10;
                }
            }
        };
        backtracking(backtracking, 0);
        return ans;
    }
};