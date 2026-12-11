class Solution {
public:
    char kthCharacter(int k) {
    string word = "a";
    string ans = "";
    while(word.length()<=k){
        for(int i=0; i<word.length(); i++){
                if(char(word[i]) == 'z'){
                ans += 'a';
            }
            else{
                ans += char(word[i]+1);
            }  
        }
    word+=ans;
    ans="";
    }
    return word[k-1];
}
};