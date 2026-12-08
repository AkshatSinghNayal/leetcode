class Solution {
public:
    
    double solve(vector<int>& nums,vector<vector<double>>&dp , int i , int k , int n  ){
        //base
        if(i>=n ) return 0 ;
        if(dp[i][k]!=-1) return dp[i][k]; 

        double result = 0; 
        double score = 0 ; 
        
        if(k>1){
                for(int j= i; j<n ; j++ ){
                score+=nums[j]; 
                double temp = score/(j-i+1) + ( k>1 ? solve(nums , dp , j+1 , k-1 , n) : 0 ); 
                result = max(result , temp ); 
            }
        }
        else{
            for(int j =i; j<n ; j++ ){
                result+=nums[j]; 
            }
            result = result/(n-1-i+1); 
        }

        return dp[i][k] = result;
    }

    double largestSumOfAverages(vector<int>& nums, int k) {
        int n = nums.size(); 
        vector<vector<double>>dp(n,vector<double>(k+1,-1)); 
        return solve( nums , dp , 0 , k , n); 
    }
};