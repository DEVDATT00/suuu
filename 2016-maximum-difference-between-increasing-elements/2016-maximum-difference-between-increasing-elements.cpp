class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int diff = -1;
        int mn = INT_MAX;
        for(int i : nums){
            if(i <= mn){
                mn = i;
                continue;
            }
            diff = max(diff , i - mn);
        }
        return diff;
    }
};