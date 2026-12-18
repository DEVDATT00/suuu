class Solution {
public:
    int findComplement(int num) {
        if (num == 0)
            return 1;
        int ans = 0, i = 0;
        while (num > 0) {
            int bit = num & 1;   
            bit = bit ^ 1;     
            ans |= (bit << i); 
            num >>= 1;
            i++;
        }
        return ans;
    }
};