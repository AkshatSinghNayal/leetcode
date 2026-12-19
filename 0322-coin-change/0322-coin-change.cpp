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

    int coinChange(vector<int>& coins, int amount) {
        int n  = coins.size(); 
        vector<vector<int>>dp(n,vector<int>(amount+1 , -1)); 
        int ans = solve(coins,dp,n-1,amount); 
        return (ans > amount) ? -1 : ans;
    }
};