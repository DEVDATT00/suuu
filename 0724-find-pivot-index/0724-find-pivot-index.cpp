class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum = 0;
        for(int i : nums)
            sum += i;
        int count = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            if(sum == (count * 2 + nums[i]))
                return i;
            count += nums[i];
        }
        return -1;
    }
};