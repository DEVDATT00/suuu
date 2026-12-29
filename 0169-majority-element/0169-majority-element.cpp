class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0;
        int el ;
        for(int i : nums){
            if(count == 0){
                el = i;
                count++;
            }else if(el == i){
                count++;
            }else{
                count--;
            }
        }
        count = 0;
        for(int i : nums){
            if(el == i)
                count++;
        }
        if(count > nums.size() / 2)
            return el;
        return -1;
    }
};