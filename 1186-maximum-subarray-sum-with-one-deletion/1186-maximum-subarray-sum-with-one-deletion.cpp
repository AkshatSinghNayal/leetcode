class Solution {
public:
    int maximumSum(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n, vector<int>(2, 0));

        dp[n-1][0] = nums[n-1];
        dp[n-1][1] = nums[n-1];

        int result = nums[n-1];

        for(int i = n-2; i >= 0; i--){
            for(int del = 0; del <= 1; del++){

                if(!del){
                    dp[i][del] = max(nums[i], nums[i] + dp[i+1][del]);
                }
                else{
                    dp[i][del] = max({nums[i], nums[i] + dp[i+1][del], dp[i+1][0]});
                }
            }
            result = max(result, dp[i][1]);
        }

        return result;
    }
};