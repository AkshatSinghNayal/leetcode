class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long count =0 , left =0 , right = 0, n = nums.size();

        long long mini = nums[0];
        while(right<n){
            if(mini == nums[right]){
                count = count+(right-left+1); 
            }
            else{
                count++; 
                left = right ; 
                mini = nums[right];
            }
            right++;
        }   
        return count;
    }
};