
class Solution {
    bool check(vector<int>& nums, int k, int diff, int size) {
        int countpart = 1;
        int sum = 0;
        for (int i = 0; i < size; i++) {
            if (sum + nums[i] > diff) {
                countpart++;
                sum = nums[i];
            }
            else {
                sum += nums[i];
            }
        }
        return countpart <= k;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int size = nums.size();
        int low = *max_element(nums.begin(), nums.end());
        int high = 0;
        for (int i = 0; i < size; i++) {
            high += nums[i];
        }
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (check(nums, k, mid, size)) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return low;
    }
};
