class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        vector<int>ans;
        for(int i = 0 ; i < nums1.size() ; i++){
            if(i > 0 && nums1[i] == nums1[i - 1])
                continue;
            int start = 0, end = nums2.size() - 1;
            while(start <= end){
                int mid = start + (end - start) / 2;
                if(nums2[mid] == nums1[i]){
                    ans.push_back(nums2[mid]);
                    break;
                }else if(nums2[mid] < nums1[i])
                    start = mid + 1;
                else 
                    end = mid - 1; 
            }
        }
        return ans;
    }
};