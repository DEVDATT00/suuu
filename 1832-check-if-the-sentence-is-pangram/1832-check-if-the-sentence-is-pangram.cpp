class Solution {
public:
    bool checkIfPangram(string sentence) {
        int size = sentence.size();
        if(size < 26)
            return false;
        vector<bool>check(26,true);
        for(char c : sentence)
            check[c - 'a'] = false;
        for(bool x : check){
            if(x)
                return false;
        }
        return true;
    }
};