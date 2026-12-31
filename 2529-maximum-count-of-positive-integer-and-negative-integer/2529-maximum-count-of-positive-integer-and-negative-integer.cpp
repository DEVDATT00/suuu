class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int negative_index = -1 , possitive_index = -1 , n = nums.size();
        int start = 0 , end = n - 1;
        while(start <= end){
            int mid = start + (end - start) / 2;
            if(nums[mid] > 0)
                end = mid - 1;
            else
                start = mid + 1;
        }
        possitive_index = start;
        start = 0 , end = n - 1;
        while(start <= end){
            int mid = start + (end - start) / 2;
            if(nums[mid] < 0)
                start = mid + 1;
            else
                end = mid - 1;
        }
        negative_index = start;
        return max(negative_index , n - possitive_index);
    }
};