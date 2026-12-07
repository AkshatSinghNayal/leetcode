class Solution {
public:
    map<tuple<int,int,int>, int> dp;

    int solve(vector<int>& nums, vector<int>& mul, int start, int end, int op, int m) {

        if(op >= m) return 0;

        if(dp.count({start,end,op})) return dp[{start,end,op}];

        int left = nums[start]*mul[op]  + solve(nums,mul,start+1,end,op+1,m);

        int right = nums[end]*mul[op]  + solve(nums,mul,start,end-1,op+1,m);

        return dp[{start,end,op}] = max(left,right);
    }

    int maximumScore(vector<int>& nums, vector<int>& mul) {
        int n = nums.size(), m = mul.size();

        return solve(nums,mul,0,n-1,0,m);
    }
};