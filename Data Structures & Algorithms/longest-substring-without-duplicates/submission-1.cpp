class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int last[256];
        fill(last, last + 256, -1);        // last[c] = last index where c was seen
        int left = 0, best = 0;

        for (int right = 0; right < s.size(); right++) {
            unsigned char c = s[right];
            if (last[c] >= left) left = last[c] + 1;   // jump left past the repeat
            last[c] = right;
            best = max(best, right - left + 1);
        }
        return best;
    }
};
