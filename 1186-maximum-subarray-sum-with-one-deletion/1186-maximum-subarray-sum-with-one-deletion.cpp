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
        vector<vector<int>> dp(n, vector<int>(2, INT_MIN));

        int ans = INT_MIN;

        for (int i = 0; i < n; i++) {
            ans = max(ans, solve(arr, dp, i, 1));
        }

        return ans;
    }
};