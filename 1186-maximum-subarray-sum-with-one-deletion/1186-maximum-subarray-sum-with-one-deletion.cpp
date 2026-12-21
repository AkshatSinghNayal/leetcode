class Solution {
public:
    int solve(vector<int>& arr, vector<vector<int>>& dp,int i, int del) {

        if (i == 0) return arr[0];

        if (dp[i][del] != INT_MIN)return dp[i][del];

        if (del == 0) {
            return dp[i][del] = max(arr[i],arr[i] + solve(arr, dp, i - 1, 0));
        }

        return dp[i][del] = max({arr[i],arr[i] + solve(arr, dp, i - 1, 1),solve(arr, dp, i - 1, 0)});
    }

    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        vector<vector<int>> dp(n+1, vector<int>(3, 0));

        int ans = INT_MIN;  

        dp[n-1][1] = arr[n-1]; 
        dp[n-1][0] = arr[n-1]; 

        for(int i = n-2; i>=0 ;i-- ){
            for(int del = 1;del>=0 ; del--){
                if (del == 0) {
                    dp[i][del] = max(arr[i],arr[i] +dp[i+1][0]);
                }
                else dp[i][del] = max({arr[i],arr[i] + dp[i + 1][1],dp[i + 1][0]});
            }
        }


        for (int i = 0; i < n; i++) {
            ans = max(ans, dp[i][1]);
        }

        return ans;
    }
};