class Solution {
public:
    
    int solve(vector<int>&nums,vector<int>& dp , int i , int k , int n ){
        //base
        if(i>=n) return 0; 
        if( dp[i] != -1) return dp[i]; 

        int result = 0; 
        int maxi =  INT_MIN; 
        for(int j = i; j<n and j-i+1 <= k ; j++ ){
            maxi = max(maxi , nums[j]); 
            int temp = (j-i+1)*maxi; 
            result = max(result , temp+solve(nums,dp,j+1 , k , n )); 
        }
        return dp[i] = result;   
    }

    int maxSumAfterPartitioning(vector<int>& nums, int k) {
        int n = nums.size(); 
        vector<int>dp(n,-1);
        return solve(nums,dp,0,k,n); 
    }
};