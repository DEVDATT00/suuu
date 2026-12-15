class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minp = INT_MAX;
        int profit = 0;
        for(int i : prices){
            minp = min(minp,i);
            profit = max(profit , i - minp);
        }
        return profit;
    }
};