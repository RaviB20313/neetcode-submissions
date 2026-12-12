class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = INT_MAX;
        int profit = 0;
        for(int i:prices){
            low = min(low,i);
            profit = max((i-low),profit);
        }
        return profit;
    }
};
