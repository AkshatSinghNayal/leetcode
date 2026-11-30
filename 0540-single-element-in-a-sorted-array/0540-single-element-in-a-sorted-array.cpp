class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int low = 0 , high = nums.size(); 
        while(low<=high){
            int mid = low +(high - low)/2;
            if( mid+1 < n and mid-1 >=0 and  nums[mid] != nums[mid-1] and nums[mid] !=  nums[mid+1]){
                return nums[mid];
            }
            bool first = (mid+1 < n and nums[mid] == nums[mid+1] ) ? true : false;

            if( first ){
                if(mid%2 == 0 ) low = mid+2;
                else high = mid-1;
            }
            else{
                if( mid%2 == 0 ) high = mid-2;
                else low = mid+1;
            }
        }
        return nums[low];
    }
};
