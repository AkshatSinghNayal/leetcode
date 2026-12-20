class Solution {
public:
    const int MOD = 1e9 + 7;

    int countSpecialSubsequences(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(3, 0));

        // Base case
        dp[n][2] = 1;

        for(int i = n-1; i >= 0; i--) {
            for(int prev = 0; prev < 3; prev++) {

                int take = 0;
                if(prev == nums[i] or prev == nums[i]-1) {
                    take = dp[i+1][nums[i]];
                }

                int notTake = dp[i+1][prev];

                dp[i][prev] = (take + notTake) % MOD;
            }
        }

        int result = 0;
        for(int i = 0; i < n; i++) {
            if(nums[i] != 0) continue;

            result = (result + dp[i+1][0]) % MOD;
        }

        return result;
    }
};