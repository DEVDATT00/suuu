class Solution {
    int killemo(vector<int>&nums,vector<vector<int>>& dp , int target , int curr , int index , int size , int sum){
        if(index == size && curr == target)
            return 1;
        if(index == size && curr != target)
            return 0;
        if(dp[index][curr + sum] != -1)
            return dp[index][curr + sum];
        dp[index][curr + sum] = killemo(nums , dp , target , curr + nums[index] , index + 1 , size , sum) + killemo(nums , dp , target , curr - nums[index] , index + 1 , size , sum);
        return dp[index][curr + sum];
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int size = nums.size();
        int sum = 0;
        for(int i : nums)
            sum += i;
        vector<vector<int>>dp(size , vector<int>(2 * sum + 1 , -1));
        return killemo(nums , dp , target, 0 , 0 , size , sum);
    }
};