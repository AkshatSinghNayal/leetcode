class Solution {
public:

    // int solve(vector<int>& nums, vector<int>& mul,vector<vector<int>>&dp , int start ,int end ,  int op , int n ,int m ){
    //     //base
    //     if( start >=n or end<0 or op >=m  ) return 0;
    //     if( start > end ) return 0; 

    //     if(dp[start][end] != INT_MIN ) return dp[start][end] ; 

    //     int left = nums[start]*mul[op] + solve(nums,mul,dp,start+1,end,op+1,n,m); 
    //     int right = nums[end]*mul[op] + solve(nums,mul,dp,start , end-1 , op+1 , n , m ); 
        
    //     return dp[start][end] = max({left,right}); 
    // }

    int maximumScore(vector<int>& nums, vector<int>& mul) {
         int n = nums.size(), m = mul.size();

        vector<int> next(m+1, 0);
        vector<int> curr(m+1, 0);

        for(int op = m-1; op >= 0; op--) {
            for(int start = 0; start <= op; start++) {

                int end = n-1-(op-start);

                int left = nums[start]*mul[op]+ next[start+1];

                int right = nums[end]*mul[op]+ next[start];

                curr[start] = max(left, right);
            }

            swap(curr, next);
        }

        return next[0];
    }
};