class Solution {
public:
    int lengthOfLastWord(string s) {
        int lastspace = s.length() - 1;
        while(lastspace >= 0 && s[lastspace] == ' ')
            lastspace--;
        int firstspace = lastspace;
        while(firstspace >= 0 && s[firstspace] != ' ')
            firstspace--;
        return lastspace - firstspace;
    }
};