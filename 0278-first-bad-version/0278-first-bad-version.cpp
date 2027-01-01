// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start = 1 , end = n;
        while(start <= end){
            int mid = start + (end - start) / 2;
            bool Check = isBadVersion(mid);
            if(Check)
                end = mid - 1;
            else 
                start = mid + 1;
        }
        return start;
    }
};