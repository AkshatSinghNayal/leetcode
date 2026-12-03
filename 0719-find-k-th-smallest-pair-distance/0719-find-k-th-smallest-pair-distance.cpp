class Solution {
public:

    int check(vector<int>&nums , int mid ){
        int count =0 , n = nums.size() , left =0 , right =1  ; 
        while(right<n ){
            if( abs( nums[left] - nums[right]) <= mid ){
                count+=right-left;
                right++; 
            }
            else{
                left++; 
                if( right == left ) right++; 
            }
        }
        return count;
    }

    int smallestDistancePair(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end()); 
        int n = nums.size() ,ans = 0; 
        int left =0 , right = 1 ; 
        int low =0, high = nums[n-1]-nums[0]; 

        while( low<=high ){
            int mid = low+(high - low)/2; 
            cout<< mid << " ";
            int temp = check(nums,mid); 
            
            if(temp >= k ){
                ans = mid;
                high = mid-1;
            }
            else low = mid+1; 
        }
        return ans;
    }
};