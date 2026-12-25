class Solution {
public:
    int solve(vector<int>& nums,int lasti,int i, vector<vector<int>>& dp){
        if(i>=nums.size()){
            return 0;
        }
        if(dp[lasti+1][i]!=-1){
            return dp[lasti+1][i];
        }
        int inc=0;
        if(lasti==-1 || nums[lasti]<nums[i]){
            inc=1+solve(nums,i,i+1,dp);
        }
        
        int exc=0+solve(nums,lasti,i+1,dp);
        dp[lasti+1][i]=max(inc,exc);
        return dp[lasti+1][i];
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> dp(n+2,vector<int>(n+1,-1));
        return solve(nums,-1,0,dp);
    }
};