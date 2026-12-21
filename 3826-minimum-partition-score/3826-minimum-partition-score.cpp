class Solution {
public:

    long long solve(vector<int>&nums,vector<vector<long long>>&dp , int i , int n ,int k){
        if(i>=n) return LLONG_MAX;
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

    vector<long long> prev(n+1, LLONG_MAX);

    vector<long long> prefix(n+1, 0);

    for(int i = 0; i < n; i++) {
        prefix[i+1] = prefix[i] + nums[i];
    }

    // Base case: k == 1
    for(int i = n-1; i >= 0; i--) {
        long long sum = prefix[n] - prefix[i];
        prev[i] = (sum*(sum+1))/2;
    }

    for(int k = 2; k <= k1; k++) {

        vector<long long> curr(n+1, LLONG_MAX);

        for(int i = n-k; i >= k1-k; i--) {

            long long sum = 0;
            long long result = LLONG_MAX;

            for(int j = i; j <= n-k; j++) {
                sum += nums[j];

                result = min(result, (sum*(sum+1))/2 + prev[j+1]);
            }

            curr[i] = result;
        }

        swap(prev, curr);
    }

    return prev[0];
}
};