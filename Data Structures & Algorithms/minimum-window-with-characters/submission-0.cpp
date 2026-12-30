class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int>need;
        int missing = t.length();
        for(char& ch:t){
            need[ch]++;
        }
        int left=0, right=0, minLength=s.length()+1, bestStart=0;
        while(right<s.length()){
            need[s[right]]--;
            if(need[s[right]]>-1) missing--;
            right++;
            while(missing==0){
                if(right-left<minLength){
                    minLength = right-left;
                    bestStart = left;
                }
                need[s[left]]++;
                if(need[s[left]]>0) missing++;
                left++;
            }
        }
        if(minLength==s.length()+1){
            return "";
        }
        string result;
        for(int i=bestStart; i<bestStart+minLength; i++){
            result.push_back(s[i]);
        }
        return result;
    }
};
