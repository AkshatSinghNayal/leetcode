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
        vector<int>prev(2, 0);

        int ans = arr[0];
        prev[1] = arr[0]; 
        prev[0] = arr[0]; 

        // for (int i = 0; i < n; i++) {
        //     ans = max(ans, solve(arr, dp, i, 1));
        // }

        for(int i = 1; i<n ;i++ ){
            vector<int>curr(2,0); 
            for(int del = 0 ; del<=1; del++ ){

                if (del == 0) {
                    curr[del] = max(arr[i],arr[i] + prev[0]);
                }
                
                else curr[del] = max({arr[i],arr[i] + prev[1],prev[0]});
            }
            ans = max(ans, curr[1]);
            prev = curr; 
        }

        return ans;
    }
};