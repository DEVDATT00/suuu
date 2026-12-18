class Solution {
    bool killove(vector<int>& nums, vector<vector<int>>& dp , int index , int sum , int size){
        if(sum == 0)
            return true;
        if(index == size || sum < 0)
            return false;
        if(dp[index][sum] != -1)
            return dp[index][sum];
        return dp[index][sum] = killove(nums, dp , index + 1 , sum , size) || killove(nums , dp , index + 1 , sum - nums[index] , size);
    }
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0 , size = nums.size();
        for(int i : nums)
            sum += i;
        if(sum % 2 != 0)
            return false;
        vector<vector<int>>dp(size , vector<int>(sum / 2 + 1 , -1));
        return killove(nums , dp , 0 , sum / 2 , size);
    }
};