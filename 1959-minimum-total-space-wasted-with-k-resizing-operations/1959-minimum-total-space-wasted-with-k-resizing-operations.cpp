class Solution {
public:

    int solve(vector<int>& nums,vector<vector<int>>&dp , int i ,int n , int  k){
        //base
        if(i>=n) return 0; 

        if(dp[i][k]!= -1 ) return dp[i][k]; 

        int maxi = nums[i]; 
        int result = INT_MAX;
        int sum = 0; 

        for(int j = i; j<n and k >0 ; j++ ){
            sum += nums[j];
            maxi = max(maxi, nums[j]);
            int waste = maxi * (j-i+1) - sum;
            result = min(result, waste + solve(nums, dp, j+1, n, k-1));
        }
        if(k == 0){
        int maxi = nums[i];
        int sum = 0;

        for(int idx = i; idx < n; idx++){
            maxi = max(maxi, nums[idx]);
        }

        for(int idx = i; idx < n; idx++){
            sum += maxi - nums[idx];
        }

        return dp[i][k] = sum;
    }
        return dp[i][k] = result;
    }

    int minSpaceWastedKResizing(vector<int>& nums, int k) {
        int n  = nums.size();
        vector<vector<int>>dp(n,vector<int>(k+1 , -1));
        return solve(nums,dp,0,n,k); 
    }
};