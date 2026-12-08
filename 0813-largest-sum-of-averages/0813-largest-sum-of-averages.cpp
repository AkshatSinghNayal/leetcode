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
                double temp = score/(j-i+1) + solve(nums , dp , j+1 , k-1 , n); 
                result = max(result , temp ); 
            }
        }
        else{
            for(int j =i; j<n ; j++ ){
                result+=nums[j]; 
            }
            result = result/(n-i); 
        }

        return dp[i][k] = result;
    }

    double largestSumOfAverages(vector<int>& nums, int limit) {
        int n = nums.size(); 
        // vector<vector<double>>dp(n,vector<double>(k+1,-1)); 
        // return solve( nums , dp , 0 , k , n); 
        vector<vector<double>>dp(n+1,vector<double>(limit+2,0)); 

        for(int i  = n-1; i>=0 ; i-- ){
            for(int k = 1 ; k<=limit; k++) {
                double result = 0; 
                double score = 0 ; 

                if(k>1){
                        for(int j= i; j<n ; j++ ){
                        score+=nums[j]; 
                        double temp = score/(j-i+1) +dp[j+1][k-1]; 
                        result = max(result , temp ); 
                    }
                }
                else{
                    for(int j =i; j<n ; j++ ){
                        result+=nums[j]; 
                    }
                    result = result/(n-i); 
                }

                dp[i][k] = result;
            }
        }
        return dp[0][limit];
    }
};