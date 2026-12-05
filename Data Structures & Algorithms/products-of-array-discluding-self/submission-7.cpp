class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> result;
        int zero_count =0;
        int product = 1;
        int temp = 1;
        for(int& i : nums){
            if(i==0){
                zero_count++;
            }
            product *= i;
        }
        if(zero_count>1){
            for(int& i: nums){
                result.push_back(0);
            }
            return result;
        }
        for(int& i : nums){
            if(i==0){
                for(int i=0; i<nums.size(); i++){
                    if(nums[i]==0){
                        continue;
                    }
                    temp *= nums[i];
                }
                result.push_back(temp);
                temp = 1;
                continue;
            }
            result.push_back(product/i);
        }
        return result;
    }
};
