class Solution {
public:
    string truncateSentence(string s, int k) {
        int count = 0 ;
        string ans;
        int i = 0 ;
        while(i < s.length() && count < k ){
            if(s[i] == ' '){
                count++;
            }
            if(count >= k){
                break;
            }
            ans.push_back(s[i++]);
        }
        return ans;
    }
};