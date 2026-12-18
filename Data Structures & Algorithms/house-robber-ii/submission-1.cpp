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
        int n=nums.size();
        if (n == 1) return nums[0];
        vector<int> dp1(n,-1);
        vector<int> dp2(n,-1);

        int op1=helper(nums,dp1,1,n-1);
        int op2=helper(nums,dp2,0,n-2);
        return max(op1,op2);
    }
};
