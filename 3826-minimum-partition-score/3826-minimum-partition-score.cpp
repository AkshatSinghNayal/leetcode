class Solution {
public:

    long long solve(vector<int>&nums,vector<vector<long long>>&dp , int i , int n ,int k){
        if(i>=n ) return LLONG_MAX; 
        if(dp[i][k]!=-1) return dp[i][k]; 

        long long sum =0;
        long long result = LLONG_MAX; 
        for(int j = i; j<=n-k and k>1 ; j++ ){
            sum+=nums[j]; 
            result = min(result , (sum*(sum+1))/2 + solve(nums,dp,j+1,n,k-1)); 
        }

        if( k==1 ){
            for(int idx = i; idx<n ; idx++ ){
                sum += nums[idx]; 
            }
            return dp[i][k] = (sum*(sum+1))/2; 
        }

        return dp[i][k] = result;
    }

    long long minPartitionScore(vector<int>& nums, int k1) {
    int n = nums.size();

    vector<long long> prefix(n+1, 0);

    for(int i = 0; i < n; i++) {
        prefix[i+1] = prefix[i] + nums[i];
    }

    vector<long long> dp(n+1, LLONG_MAX);

    // Base case: k == 1
    for(int i = k1-1; i < n; i++) {
        long long sum = prefix[n] - prefix[i];
        dp[i] = (sum*(sum+1))/2;
    }

    for(int k = 2; k <= k1; k++) {
        for(int i = k1-k; i <= n-k; i++) {

            long long result = LLONG_MAX;

            for(int j = i; j <= n-k; j++) {
                long long sum = prefix[j+1] - prefix[i];

                result = min(result,
                    (sum*(sum+1))/2 + dp[j+1]);
            }

            dp[i] = result;
        }
    }

    return dp[0];
}
};