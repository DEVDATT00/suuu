class Solution {
public:
    string reversePrefix(string word, char ch) {
        int s = 0 ;
        int e = -1 ;
        for(int i = 0 ; i < word.length() ; i++){
            if(word[i] == ch){
                e = i;
                break;
            }
        }
        if(e == -1 ){
            return word;
        }

        while(s < e){
            swap(word[s++],word[e--]);
        }
        return word;
    }
};