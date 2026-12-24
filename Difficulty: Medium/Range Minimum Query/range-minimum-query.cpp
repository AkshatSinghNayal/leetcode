class Solution {
  public:
    
    void build(int i, int left , int right , vector<int>& seg , vector<int>& arr){
        if( left == right ){
            seg[i] = arr[left]; 
            return; 
        }
        int mid = left+(right - left)/2; 
        build(2*i+1 , left , mid , seg , arr); 
        build(2*i+2 , mid+1 , right ,seg , arr); 
        
        seg[i] = min(seg[i*2+1] , seg[2*i+2]); 
    }
    
    int query(int start , int end , int i , int left ,int right , vector<int>& seg ){
        if(right < start or end < left ) return INT_MAX; 
        if(start<=left and right<= end ){
            return seg[i]; 
        }
        int mid = left+(right-left)/2; 
        return min(query(start,end, 2*i+1 , left , mid , seg), query(start , end , i*2+2, mid+1 , right , seg )); 
    }
  
    vector<int> rangeMinQuery(vector<int>& arr, vector<vector<int>>& queries) {
        int n = arr.size();
        vector<int> seg(4*n); 
        build(0,0,n-1 ,seg ,arr);
        vector<int>result;
        for(auto& it : queries){
            int start = it[0] , end = it[1]; 
            result.push_back(query(start ,end , 0, 0 , n-1 , seg )); 
        }
        return result;
    }
};