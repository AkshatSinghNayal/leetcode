class Solution {
public:

    int solve(vector<int>& nums, vector<vector<vector<int>>>& dp, int i, int j, int total, int pre) {

        if (i > j) return (pre == 0) ? 0 : -1e5;
        if (i == j) return (pre == 0) ? 1 : -1e5;

        if (dp[i][j][pre + total] != -1) return dp[i][j][pre + total];

        int take = 2 + solve(nums, dp, i+1, j-1, total, pre-(nums[i]-nums[j]));

        int left = solve(nums, dp, i+1, j, total, pre);

        int right = solve(nums, dp, i, j-1, total, pre);

        return dp[i][j][pre + total] = max({take, left, right});
    }

    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();

        int total = 0;
        for (int x : nums) total += abs(x);

        vector<vector<vector<int>>> dp( n, vector<vector<int>>( n, vector<int>(2*total+1, -1) ) );

        return solve(nums, dp, 0, n-1, total, 0);
    }
};