class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int count = 0;
        set<int> s(nums.begin(), nums.end());
        int longest = 0;
        int temp = 0;

        for(int& i: nums){
            if(!s.contains(i-1)){
                temp = 0;
                while(s.contains(i+temp)){
                    temp++;
                }
            }
            if(longest<temp){
                longest = temp;
            }
        }

        return longest;
    }
};