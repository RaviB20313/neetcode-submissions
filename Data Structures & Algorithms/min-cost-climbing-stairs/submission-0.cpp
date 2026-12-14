class Solution {
public:
    vector<int> dp;
    int helper(vector<int>&cost,int i){
        if(i>=cost.size()){
            return 0;
        }
        if(dp[i] !=-1)return dp[i];
        return dp[i] = cost[i] + min(helper(cost,i+1),helper(cost,i+2));

    }
    int minCostClimbingStairs(vector<int>& cost) {
        dp.resize(cost.size(),-1);
        return min(helper(cost,0),helper(cost,1));
    }
};
