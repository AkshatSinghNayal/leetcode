class Solution {
public:

    bool check(int a) {
        if (a <= 1) return false;
        if (a <= 3) return true;

        if (a % 2 == 0 || a % 3 == 0)
            return false;

        for (int i = 5; 1LL * i * i <= a; i += 6) {
            if (a % i == 0 || a % (i + 2) == 0)
                return false;
        }

        return true;
    }

    int solve(vector<int>& nums,vector<vector<int>>&dp, int i , int prev , int n ){
        if(i>=n) return 0; 
        if(dp[i][prev+1]!=-1) return dp[i][prev+1]; 

        int take = ( prev == -1 or check(abs(nums[i]-nums[prev])) ) ? 1+ solve(nums,dp,i+1,i,n) : 0; 
        int notTake = solve(nums,dp,i+1 , prev , n); 

        return dp[i][prev+1] = max(take , notTake ); 

    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n+1,vector<int>(n+2,0)); 
        
        for(int i = n-1; i>=0 ;i-- ){
            for(int prev = i-1; prev >= -1; prev--){
                int take = ( prev == -1 or check(abs(nums[i]-nums[prev])) ) ? 1+ dp[i+1][i+1] : 0; 
                int notTake = dp[i+1][prev+1] ;

                dp[i][prev+1]  = max(take , notTake); 
            }
        }
        return dp[0][0];
    }
};