class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        int len = password.length();
        if(len < 8)
            return false;
        bool lowercase = false , uppercase = false , onedigit = false , special = false;
        for(int i = 0 ; i < len ; i++){
            char c = password[i];
            if(i + 1 < len && c == password[i+1])
                return false;
            if(!onedigit && isdigit(c))
                onedigit = true;
            if(!lowercase && islower(c))
                lowercase = true;
            if(!uppercase && isupper(c))
                uppercase = true;
            if(!special && ispunct(c))
                special = true;
        }
        return lowercase && uppercase && onedigit && special;
    }
};