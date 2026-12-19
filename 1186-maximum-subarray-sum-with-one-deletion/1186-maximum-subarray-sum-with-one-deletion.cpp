class Solution {
public:
    int maximumSum(vector<int>& nums) {
        int n = nums.size();

        int noDel = nums[n-1];
        int oneDel = nums[n-1];

        int result = nums[n-1];

        for(int i = n-2; i >= 0; i--){

            oneDel = max({nums[i], nums[i] + oneDel, noDel});

            noDel = max(nums[i], nums[i] + noDel);

            result = max(result, oneDel);
        }

        return result;
    }
};