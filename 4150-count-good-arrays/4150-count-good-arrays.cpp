class Solution {
public:
    const int MOD = 1e9+7;

    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> dp(n+1, vector<int>(101, 0));

        for(int prev = 0; prev <= 100; prev++) {
            dp[n][prev] = 1;
        }

        for(int i = n-1; i >= 1; i--) {
            for(int prev = 1; prev <= 100; prev++) {

                int low = max(1, prev-1);
                int high = min(nums[i], prev+1);

                int ans = 0;

                for(int j = low; j <= high; j++) {
                    ans = (ans + dp[i+1][j]) % MOD;
                }

                dp[i][prev] = ans;
            }
        }

        int result = 0;

        for(int i = 1; i <= nums[0]; i++) {
            result = (result + dp[1][i]) % MOD;
        }

        return result;
    }
};