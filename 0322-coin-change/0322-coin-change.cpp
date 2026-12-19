class Solution {
public:

    int solve(vector<int>&coins,vector<vector<int>>& dp, int i , int amount ){
        if(amount == 0 ) return 0; 
        if(i<0) return INT_MAX-1;
        

        if(dp[i][amount]!=-1 ) return dp[i][amount]; 
        int take = ( amount >= coins[i]) ? 1+solve(coins,dp,i,amount-coins[i]) : INT_MAX ; 
        int notTake = solve(coins,dp,i-1,amount); 

        return dp[i][amount] = min(take,notTake); 
    }

    int coinChange(vector<int>& coins, int amt) {
        int n  = coins.size(); 
        vector<vector<int>>dp(n+1,vector<int>(amt+1 , INT_MAX-1)); 
        
        for(int i =0; i<n ; i++ ){
            dp[i][0] = 0; 
        }

        for(int i = 1; i<=n ; i++ ){
            for(int amount =0 ; amount <= amt ; amount++ ){
                int take = ( amount >= coins[i-1]) ? 1+dp[i][amount-coins[i-1]] : INT_MAX ; 
                int notTake = dp[i-1][amount]; 

                dp[i][amount] = min(take,notTake); 
            }
        }        
        
        return (dp[n][amt] > amt) ? -1 : dp[n][amt];
    }
};