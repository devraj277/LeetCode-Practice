class Solution {
public:
    vector<string> keypad = {"", "", "abc", "def", "ghi", "jkl",
                             "mno", "pqrs", "tuv", "wxyz"};
    void solve(string& digits, int idx, string& curr, vector<string>& ans) {
        if (idx == digits.length()) {
            ans.push_back(curr);
            return;
        }
        string letters = keypad[digits[idx] - '0'];
        for (char ch : letters) {
            curr.push_back(ch);              
            solve(digits, idx + 1, curr, ans); 
            curr.pop_back();                  
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if (digits.empty()){
            return ans;
        }
        string curr = "";
        solve(digits, 0, curr, ans);
        return ans;
    }
};