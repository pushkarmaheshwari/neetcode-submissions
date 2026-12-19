class Solution {
public:
    int characterReplacement(string s, int k) {
        int left=0;
        unordered_map<char, int>freq_map;
        int maxCount=0, maxLength=0;
        for(int right=0; right<s.size(); right++){
            freq_map[s[right]] = freq_map[s[right]]+1;
            maxCount = max(maxCount, freq_map[s[right]]);
            int window_size = right-left+1;
            if(window_size-maxCount>k){
                freq_map[s[left]] -= 1;
                left++;
            }
            maxLength = max(maxLength, right-left+1);
        }
        return maxLength;
    }
};
