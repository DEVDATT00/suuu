class Solution {
public:
    int countAsterisks(string s) {
        int count = 0 ;
        bool set = true;
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i] == '|'){
                set = !set;
            }
            if(set == true && s[i] == '*'){
                count++;
            }
        }
        return count ;
    }
};