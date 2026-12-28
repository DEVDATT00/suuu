class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int len = 0 , mx = 0;
        for(int i : nums){
            if(i == 0){
                mx = max(mx , len);
                len = 0;
            }else
                len++;
        }
        mx = max(mx , len);
        return mx;
    }
};