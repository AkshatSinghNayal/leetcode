class Solution {
  public:
  
    
    void build(int i , int left , int right , vector<pair<int,int>>& seg , vector<int>&arr ){
        if( left == right ){
            seg[i] = {arr[left],arr[right]}; 
            return; 
        }
        
        int mid = left+(right-left)/2; 
        build(2*i+1 , left , mid , seg , arr ); 
        build(2*i+2, mid+1 , right , seg , arr); 
        
        seg[i].first = min(seg[2*i+1].first,seg[i*2+2].first); 
        seg[i].second = max(seg[2*i+1].second,seg[i*2+2].second); 
    }
    
    pair<int,int> query(int start , int end , int i , int left , int right , vector<pair<int,int>>&seg){
        if( right < start or end < left ){
            return {INT_MAX, INT_MIN};
            
        }
        
        if(start <= left and right<=end){
            return seg[i]; 
        }    
        
        int mid = left+(right-left)/2;
        auto l = query(start , end , 2*i+1, left , mid, seg); 
        auto r = query(start , end , 2*i+2, mid+1 , right, seg); 
        
        return {min(l.first , r.first) , max(l.second , r.second)};
        
    }
    
    void update(int i , int left , int right , vector<pair<int,int>>&seg , int index, int value){
        if(left == right and index == right ){
            seg[i] = {value, value};
            return;
        }
        
        if(left==right) return; 
            
        int mid = left+(right - left)/2;     
        if(index<=mid){
            update(2*i+1 , left , mid , seg , index , value); 
        }
        else{
            update(2*i+2 , mid+1 , right , seg , index , value); 
        }
        
        seg[i].first = min(seg[2*i+1].first,seg[i*2+2].first); 
        seg[i].second = max(seg[2*i+1].second,seg[i*2+2].second); 
    }
    
    vector<vector<int>> rangeMinMaxQueries(vector<int>& arr, vector<vector<int>>& queries) {
       int n=arr.size();
       vector<pair<int,int>>seg(n*4); 
       build(0,0,n-1,seg,arr);
       vector<vector<int>>result;
       
       for(auto& it : queries){
           int type = it[0]; 
           int start = it[1]; 
           int end = it[2];
           
           if(type == 1){
              auto [min , max ] = query(start ,end , 0,0,n-1 ,seg); 
               result.push_back({min,max}); 
           }
           else{
               update(0,0,n-1,seg,start , end); 
           }
           
       }
       return result;
    }
};