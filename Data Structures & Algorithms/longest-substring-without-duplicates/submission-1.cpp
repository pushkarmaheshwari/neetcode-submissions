class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window;
        int left=0, maxCount=0;

        for(int right=0; right<s.length(); right++){
            while(window.contains(s[right])){
                window.erase(s[left]);
                left++;
            }
            window.insert(s[right]);
            maxCount = max(maxCount, right-left+1);
        }
        return maxCount;
    }
};
