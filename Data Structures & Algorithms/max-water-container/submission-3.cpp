class Solution {
public:
    int maxArea(vector<int>& heights) {
        int volume = 0;
        int L = 0, R = heights.size()-1;
        while(L<R){
            if(volume < (min(heights[L], heights[R])*abs(L-R))){
                volume = min(heights[L], heights[R])*abs(L-R);
            }
            if(heights[L]<heights[R]){
                L++;
            }
            else{
                R--;
            }
        }
        return volume;
    }
};
