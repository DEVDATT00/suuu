class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mn = nums[0] , mx = nums[0];
        long long ans = nums[0];
        for(int i = 1 ; i < nums.size() ; i++){
            if(nums[i] < 0)
                swap(mn , mx);
            mx = max(nums[i],mx * nums[i]);
            mn = min(nums[i],mn * nums[i]);
            ans = max(ans,(long long )mx);
        }
        return ans;
    }
};