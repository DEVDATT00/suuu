class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        long long other = 0;
        int mn = INT_MAX;
        int size = nums.size();
        int ans = 0;
        for (int i : nums)
            sum += i;
        for (int i = 0; i < size; i++) {
            other += nums[i];
            int tem = other / (i + 1);
            sum -= nums[i];
            int right;
            if (i == size - 1)
                right = 0;
            else
                right = sum / (size - i - 1);
            int diff = abs(right - tem);
            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }
        return ans;
    }
};