class Solution {
public:
    vector<string> telephone = {
        "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
    };
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        int n = digits.size();
        string s;
        auto backtracking = [&](auto &self, int layer) {
            if(s.size() == n) {
                ans.push_back(s);
                return;
            }
            if(layer >= n) return;
            string tmp = telephone[digits[layer] - '0'];
            for(auto c : tmp) {
                s.push_back(c);
                self(self, layer + 1);
                s.pop_back();
            }
        };
        backtracking(backtracking, 0);
        return ans;
    }
};