class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int L, R;
        sort(nums.begin(), nums.end());
        for(int i=0; i+2<nums.size(); i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            L = i+1;
            R = nums.size()-1;
            while(L!=R){
                vector<int> temp;
                if(-nums[i]<nums[L]+nums[R]){
                    R--;
                }
                else if(-nums[i]>nums[L]+nums[R]){
                    L++;
                }
                else{
                    temp.push_back(nums[i]);
                    temp.push_back(nums[L]);
                    temp.push_back(nums[R]);
                    result.push_back(temp);
                    do{
                        L++;
                    }while(nums[L]==nums[L-1] && L!=R);
                }
            }
        }
        return result;
    }
};
