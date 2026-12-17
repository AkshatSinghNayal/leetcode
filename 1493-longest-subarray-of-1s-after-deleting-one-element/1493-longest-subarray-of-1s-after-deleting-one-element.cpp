class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int count =0 ; 
        int count1 = 0; 
        int maxi = INT_MIN;
        int left=0 , right =0 , n = nums.size(); 
        while(right<n){
            if(nums[right] == 0 ){
                count++; 
            }
            if(nums[right] ==  1 ) count1++; 
            while(count>1 and left < right ){
                if(nums[left] == 0  ) count--; 
                left++; 
            }
            cout<< right-left-count+1 << " ";
            maxi = max(maxi , right-left-count+1);
            right++; 
        }
        return (maxi == INT_MIN) ? 0 : ( maxi == n ) ? maxi-1 : maxi ;
    }
};