class Solution {
public:
    int helper(int i,int n,vector<int> &dp){
        if(i==n){
            return 1;
        }
        if(i>n) return 0;
        if(dp[i]!=-1) return dp[i];
        int op1= helper(i+1,n,dp);
        int op2=helper(i+2,n,dp);
        return dp[i]= op1+op2;
    }
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
        int ans = helper(0,n,dp);
        return ans;
    }
};
