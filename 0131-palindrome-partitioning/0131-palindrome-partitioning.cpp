class Solution {
public:
    bool isPal(string s, int start, int end) {
    while(start <= end) {
        if(s[start] != s[end]) {
            return false;
        }
            start++;
            end--;
        }
        return true;
    }
    void solve(string s, int i, vector<string>& temp, vector<vector<string>>& ans) {
        if(i == s.length()) {
            ans.push_back(temp);
            return;
        }
        for(int ind = i; ind < s.length(); ind++) {
            if(isPal(s, i, ind)) {
                temp.push_back(s.substr(i, ind-i+1));
                solve(s, ind+1, temp, ans);
                temp.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<string> temp;
        vector<vector<string>> ans;
        solve(s, 0, temp, ans);
        return ans;
    }
};