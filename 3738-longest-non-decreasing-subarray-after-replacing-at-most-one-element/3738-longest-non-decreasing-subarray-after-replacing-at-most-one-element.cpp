class Solution {
public:

    int solve(vector<int>& nums, vector<vector<int>>& dp,int i, int up, int n) {

        if(i >= n) return 0;

        if(dp[i][up] != INT_MIN) return dp[i][up];

        int take = 0;

        if(nums[i-1] <= nums[i]) {
            take = 1 + solve(nums, dp, i+1, up, n);
        }

        int upgrade = 0;

        if(up) {
            upgrade = 1;

            if(i+1 < n && nums[i-1] <= nums[i+1]) {
                upgrade = 2 + solve(nums, dp, i+2, 0, n);
            }
        }

        return dp[i][up] = max(take, upgrade);
    }

    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxi = 1;

        vector<vector<int>> dp(n, vector<int>(2, INT_MIN));

        for(int i = n-1; i >= 0; i--) {

            // Start a fresh subarray
            maxi = max(maxi, 1 + solve(nums, dp, i+1, 1, n));

            // replace the first element of the subarray
            if(i+1 < n) {
                maxi = max(maxi, 2 + solve(nums, dp, i+2, 0, n));
            }
        }

        return maxi;
    }
};