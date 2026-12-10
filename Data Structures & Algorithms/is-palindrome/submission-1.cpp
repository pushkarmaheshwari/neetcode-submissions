class Solution {
public:
    bool isPalindrome(string s) {
        string clean;
        for(char& c: s){
            if(isalnum(c)){
                clean.push_back(tolower(c));
            }
        }
        string reversed(clean.rbegin(), clean.rend());
        for(int i=0; i<clean.size(); i++){
            if(clean[i]!=reversed[i]){
                return false;
            }
        }
        return true;
    }
};
