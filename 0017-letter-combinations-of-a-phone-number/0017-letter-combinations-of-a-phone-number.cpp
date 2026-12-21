class Solution {
public:
    vector<string> telephone = {
        "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
    };
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        int n = digits.size();
        string s;
        auto backtracking = [&](auto &self) {
            if(s.size() == n) {
                ans.push_back(s);
                return;
            }
            int d = digits[ s.size() ] - '0';
            for(auto c : telephone[d]) {
                s.push_back(c);
                self(self);
                s.pop_back();
            }
        };
        backtracking(backtracking);
        return ans;
    }
};