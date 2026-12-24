class Solution {
  public:

    void builtSegTree(int i , int l , int r , vector<int>& seg,vector<int>&nums){
        if(l == r ){
            seg[i] = nums[l]; // FIX 1
            return;
        } 
        
        int mid = l+(r-l)/2; 
        builtSegTree(2*i+1,l,mid ,seg,nums);
        builtSegTree(2*i+2, mid+1 , r ,seg,nums); 

        seg[i] = seg[i*2+1]+seg[2*i+2]; 
    }

    int Query(int start, int end , int i , int l , int r, vector<int>&seg){
        if(r<start or end < l) return 0; 

        if( end>= r and start <= l ){
            return seg[i];
        }

        int mid = l+(r-l)/2; 
        return Query(start ,end , 2*i+1 , l , mid , seg)+Query(start , end , 2*i+2 , mid+1,r , seg); 
    }

    vector<int> querySum(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size(); 
        vector<int>seg(4*n); 

        builtSegTree(0,0,n-1,seg,nums); // FIX 2

        vector<int>result; 

        for(auto& it : queries){
            int start = it[0]-1; 
            int end = it[1]-1; 

            result.push_back(Query(start , end , 0, 0 ,n-1 ,seg)); 
        }
        return result;
    }
};