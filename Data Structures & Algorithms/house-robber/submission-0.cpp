class Solution {
public:
    int helper(vector<int> & nums,vector<int>&dp,int i, int n){
        if(i>n) return 0;
        if (dp[i]!=-1) return dp[i];

        int op1 = nums[i] + helper(nums,dp,i+2,n);
        int op2 = helper(nums,dp,i+1,n);

        return dp[i] = max(op1,op2);
    }
    int rob(vector<int>& nums) {
        int n=nums.size()-1;
        vector<int> dp(n+1,-1);
        return helper(nums,dp,0,n);
        
    }
};
