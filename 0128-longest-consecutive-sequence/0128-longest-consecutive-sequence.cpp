class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        int ans = 0;
        for(int i : s){
            if(!s.count(i-1)){
                int len = 1;
                while(s.count(i+len))
                    len++;
                ans = max(ans , len);
            }
        }
        return ans;
    }
};