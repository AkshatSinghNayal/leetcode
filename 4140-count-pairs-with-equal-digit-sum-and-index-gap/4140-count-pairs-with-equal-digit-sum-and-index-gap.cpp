class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size(); 
        long long count =0; 
        unordered_map<long long, vector<int>>mp; 
        for(int i =0 ;i<n; i++){
            int it = nums[i]; 
            long long temp =0; 
            while(it){
                temp+=it%10; 
                it/=10; 
            }
            mp[temp].push_back(i);
        }
        for(auto&[ ele , arr ] : mp ){
            int size = arr.size(); 
            for(int i =0 ; i<size ;i++ ){
                int low = i , high = size-1; 
                while(low<=high){
                    int mid = low+(high-low)/2; 
                    if(arr[mid]-arr[i] >= d){
                        high = mid-1; 
                    }
                    else{
                        low = mid+1; 
                    }
                }
                count+=(size-low);
            }
        }
        return count;
    }
};