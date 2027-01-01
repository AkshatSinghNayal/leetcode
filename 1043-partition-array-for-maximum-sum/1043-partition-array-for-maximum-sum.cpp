class Solution {
public:

    int solve(vector<int>& nums,int i , int n , vector<int>&dp, int k) {
        if(i>=n) return 0;
        if(dp[i]!=-1 ) return dp[i]; 
        int maxi = INT_MIN;
        int result = INT_MIN; 
        for(int j = i; j<n and (j-i+1) <=k ; j++ ){
            maxi = max(maxi , nums[j]); 
            result = max(result, maxi*(j-i+1)+solve(nums,j+1,n,dp,k));
        }
        return dp[i] =  result;
    }

    int maxSumAfterPartitioning(vector<int>& nums, int k) {
        int n = nums.size(); 
        vector<int>dp(n+1,0);
        // return solve(nums,0,n, dp , k ); 
        for(int i = n-1 ;i>=0 ;i--  ){
            int maxi = INT_MIN;
            int result = INT_MIN; 
            for(int j = i; j<n and (j-i+1) <=k ; j++ ){
                maxi = max(maxi , nums[j]); 
                result = max(result, maxi*(j-i+1)+solve(nums,j+1,n,dp,k));
            }
            dp[i] =  result;
        }
        return dp[0];
    }
};