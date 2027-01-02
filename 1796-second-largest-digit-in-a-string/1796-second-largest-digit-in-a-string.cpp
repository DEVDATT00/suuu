class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(char c : s){
            if(c >= '0' && c <= '9'){
                int value = c - '0';
                if(value > first){
                    second = first;
                    first = c - '0';
                }else if(value < first && value > second)
                    second = c - '0';
            }
        }
        return second;
    }
};