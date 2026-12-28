class Solution {
public:
    int helper(vector<int>& coins, int amount, vector<int> &dp){
        if(amount<0) return INT_MAX;
        if(amount==0) return 0;
        if(dp[amount]!=-1) return dp[amount];
        int ans=INT_MAX;
        for(int j=0;j<coins.size();j++){
            int temp= helper(coins,amount-coins[j],dp);
            if(temp!=INT_MAX){
                ans=min(ans, temp+1);
            }
        }
        return dp[amount]=ans;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1,-1);
        int ans= helper(coins,amount,dp);
        return ans==INT_MAX?-1:ans;
    }
};
