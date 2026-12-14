class Solution {
public:
    int minBitFlips(int start, int goal) {
        int tem = start ^ goal;
        int count = 0;
        while(tem){
            if(tem % 2 == 1)
                count++;
            tem /= 2;
        }
        return count;
    }
};