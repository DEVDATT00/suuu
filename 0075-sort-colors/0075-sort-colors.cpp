class Solution {
public:
    void sortColors(vector<int>& nums) {
        int red = 0 , white = 0 , blue = 0;
        for(int i : nums){
            if(i == 0)
                red++;
            else if(i == 1)
                white++;
            else
                blue++;
        }
        for(int i = 0 ; i < nums.size() ; i++){
            if(red){
                nums[i] = 0;
                red--;
            }else if(white){
                nums[i] = 1;
                white--;
            }else if(blue){
                nums[i] = 2;
                blue--;
            }
        }
    }
};