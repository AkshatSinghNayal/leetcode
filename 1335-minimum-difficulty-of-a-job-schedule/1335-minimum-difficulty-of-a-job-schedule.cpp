class Solution {
public:

    int solve(vector<int>&jobs,vector<vector<int>>&dp, int i , int n , int d ){
        //base
        if(i>=n) return 1e6;

        if(dp[i][d] !=-1 ) return dp[i][d]; 

        int maxi = INT_MIN; 
        int result =INT_MAX ; 
        for(int j = i; j<n and d>1 ; j++ ){
            maxi = max(maxi , jobs[j]); 
            result = min(result, maxi+solve(jobs,dp,j+1,n,d-1));
        }

        if( d == 1 ){
            int maxi = INT_MIN; 
            for(int idx = i ;idx<n ; idx++ ){
                maxi = max(maxi , jobs[idx]); 
            }
            return dp[i][d] = maxi; 
        }

        return dp[i][d] = result; 
    }

    int minDifficulty(vector<int>& jobs, int d) {
        int n = jobs.size(); 
        vector<vector<int>>dp(n,vector<int>(d+1 , -1)); 
        int ans = solve(jobs,dp,0,n,d); 
        return ans >= 1e6 ? -1 : ans; 
    }
};