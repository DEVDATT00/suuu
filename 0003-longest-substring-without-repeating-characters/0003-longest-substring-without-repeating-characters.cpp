class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int>count(256,0);
        int mx = 0 , i = 0 , j = 0 , size = s.length();
        while(j < size){
            if(count[s[j]] != 0){
                while(count[s[j]]){
                    count[s[i]]--;
                    i++;
                }
            }
            mx = max(mx , j - i + 1);
            count[s[j]]++;
            j++;
        }
        return mx;
    }
};