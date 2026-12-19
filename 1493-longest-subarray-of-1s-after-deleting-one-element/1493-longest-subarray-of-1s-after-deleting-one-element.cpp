class Solution {
public:

    int solve(vector<int>&nums,vector<vector<int>>&dp, int i , int n , int del){
        if(i>=n) return 0; 
        if(dp[i][del] !=-1 ) return dp[i][del]; 
        int result =0 ; 
        if(nums[i] == 0 and del ){
            return dp[i][del] = solve(nums,dp,i+1,n,0); 
        }
        else{
            if(nums[i] == 1 ){
                result = 1+solve(nums,dp,i+1,n,del); 
            }
        }
        return dp[i][del] = result;
    }

    int longestSubarray(vector<int>& nums) {
        int n = nums.size(); 
        vector<vector<int>>dp(n,vector<int>(2,-1)); 

        int result = 0; 
        for(int i  =0 ;i<n; i++ ){
            if(nums[i] == 0){
                result = max(result,solve(nums,dp,i,n,0)); 
            }
            else{
                result = max(result,solve(nums,dp,i,n,1)); 
            }
        }     
        return result==n ? result-1 : result;
    }
};