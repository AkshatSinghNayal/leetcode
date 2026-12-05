class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        vector<int>ans;    
        sort(nums.begin(),nums.end());
        long long total = accumulate(nums.begin() , nums.end() , 0LL ); 
        if( total == k ) return ans; 
        long long prefix = 0 ;
        int n = nums.size(); 
        bool flag = false;
        for(int i =0 ;i<n; i++ ){
            if( prefix + nums[i] == k ){
                if(prefix+nums[n-1] != k ){
                    swap(nums[i] , nums[n-1]); 
                    return nums; 
                }
                else if( prefix-nums[0]+nums[n-1]+nums[i]!= k ){
                    swap(nums[0] , nums[n-1]);
                    return nums;  
                }
                else{
                    flag = true;
                }
            }   
            prefix+=nums[i]; 
        }
        return (flag ) ? ans : nums; 

    }
};

