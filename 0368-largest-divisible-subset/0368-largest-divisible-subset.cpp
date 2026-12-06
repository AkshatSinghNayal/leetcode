class Solution {
public:
    int dp[1001][1001];
    bool chosen[1001][1001];

    int solve(vector<int>& nums, int i, int prev, int n) {
        if(i >= n) return 0;

        if(dp[i][prev+1] != -1) return dp[i][prev+1];

        int take = 0;

        if(prev == -1 or nums[i] % nums[prev] == 0) {
            take = 1 + solve(nums, i+1, i, n);
        }

        int notTake = solve(nums, i+1, prev, n);

        chosen[i][prev+1] = (take > notTake);

        return dp[i][prev+1] = max(take, notTake);
    }

    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;

        sort(nums.begin(), nums.end());
        memset(dp, -1, sizeof(dp));

        solve(nums, 0, -1, n);

        int prev = -1;

        for(int i = 0; i < n; i++) {
            if(chosen[i][prev+1]) {
                ans.push_back(nums[i]);
                prev = i;
            }
        }

        return ans;
    }
};