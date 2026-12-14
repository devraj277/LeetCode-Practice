class Solution {
public:
    void letterCase(string s, int idx, vector<string>& ans){
           if(idx == s.length()){
            ans.push_back(s);
            return;
           }
           if(isdigit(s[idx])){
            letterCase(s, idx+1, ans);
           }
           else{
            s[idx] = tolower(s[idx]);
            letterCase(s, idx+1, ans);

            s[idx] = toupper(s[idx]);
            letterCase(s, idx+1, ans);  
           }
        }
    vector<string> letterCasePermutation(string s) {
        vector<string> ans;
        letterCase(s, 0, ans);
        return ans;
    }
};