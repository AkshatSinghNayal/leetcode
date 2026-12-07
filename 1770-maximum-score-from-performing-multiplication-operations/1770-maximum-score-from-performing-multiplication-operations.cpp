class Solution {
public:
    map<pair<int,int>, int> dp;

    int solve(vector<int>& nums, vector<int>& mul, int start, int end, int op, int n, int m) {

        if(op >= m) return 0;
        if(start > end) return 0;

        if(dp.count({start, end})) return dp[{start, end}];

        int left = nums[start] * mul[op]  + solve(nums, mul, start+1, end, op+1, n, m);

        int right = nums[end] * mul[op]  + solve(nums, mul, start, end-1, op+1, n, m);

        return dp[{start, end}] = max(left, right);
    }

    int maximumScore(vector<int>& nums, vector<int>& mul) {
        int n = nums.size(), m = mul.size();
        dp.clear();

        return solve(nums, mul, 0, n-1, 0, n, m);
    } 
}; 