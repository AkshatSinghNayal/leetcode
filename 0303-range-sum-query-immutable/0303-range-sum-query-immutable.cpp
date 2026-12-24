class NumArray {
public:

        void build(int i , int left , int right , vector<int>& seg ,vector<int>&arr ){
        if( left == right ){
            seg[i] = arr[left]; 
            return;
        }
            
        int mid = left+(right-left)/2; 
        build(2*i+1 , left , mid , seg , arr ); 
        build(2*i+2 , mid+1 , right ,seg , arr); 
        
        seg[i] = seg[2*i+1] + seg[2*i+2] ; 
    }

    int query(int start , int end ,int i, int left , int right ,vector<int>& seg ){
        
        if( right < start or end < left) return 0; 
        
        if( start <= left and end>= right ){
            return seg[i]; 
        }

            int mid = left+(right-left)/2; 
        return query(start , end , 2*i+1 , left , mid , seg ) + query(start , end ,2*i+2, mid+1 , right , seg ); 
          
    }
    int size; 
    vector<int>seg; 

    NumArray(vector<int>& nums) {
        int n = nums.size(); 
        seg.resize(n*4); 
        size = n; 
        build(0,0,n-1,seg,nums); 
    }
    
    int sumRange(int left, int right) {
        return query(left , right , 0 , 0 , size-1 , seg);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */