class Solution {
public:
    int strStr(string haystack, string needle) {
        int req1 = needle.size() , req2 = haystack.size();
        for(int i = 0 ; i < req2 - req1 + 1 ; i++){
            string check = haystack.substr(i,req1);
            if(check == needle)
                return i;
        }
        return -1;
    }
};