class Solution {
public:

    double solve(vector<int>& nums ,vector<vector<double>>&dp , int i , int n , int k ){
        //base
        if( i>=n ) return 0 ; 

        if(dp[i][k]!=-1) return dp[i][k]; 

        double maxi = 0; 
        double current =0 ; 
        for(int j = i ; j<n and k>1 ; j++ ){
            int len = j-i+1; 
            current+=nums[j];
            maxi = max(maxi , (current/len)+solve(nums,dp,j+1,n ,k-1)); 
        }
        if(k==1){
            double total = 0; 
            for(int idx = i; idx<n ; idx++ ){
                total+=nums[idx]; 
            }

            return dp[i][k]= total/(n-i); 
        }
        return dp[i][k] = maxi; 
    }

    double largestSumOfAverages(vector<int>& nums, int k) {
        int n = nums.size(); 
        vector<vector<double>>dp(n,vector<double>(k+1,-1)); 
        return solve(nums , dp , 0 , n , k ); 
    }
};