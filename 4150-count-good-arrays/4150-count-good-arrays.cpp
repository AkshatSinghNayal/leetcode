
class Solution {
public:
    const int MOD = 1e9 + 7;

    int solve(vector<int>& nums, vector<vector<int>>& dp,int i, int n, int limit) {

        // Base case
        if (i >= n) return 1;

        if (dp[i][limit] != -1) return dp[i][limit];

        long long ans = 0;

        int low = max(1, limit - 1);
        int high = min(limit + 1, nums[i]);

        for (int j = low; j <= high; j++) {
            ans = (ans + solve(nums, dp, i + 1, n, j)) % MOD;
        }

        return dp[i][limit] = ans;
    }

    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(101, -1));

        long long ans = 0;

        for (int j = 1; j <= nums[0]; j++) {
            ans = (ans + solve(nums, dp, 1, n, j)) % MOD;
        }

        return ans;
    }
};
