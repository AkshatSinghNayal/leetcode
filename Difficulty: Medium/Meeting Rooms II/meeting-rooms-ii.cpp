class Solution {
  public:
    int minMeetingRooms(vector<int> &start, vector<int> &end) {
        // code here
        vector<pair<int,int>>temp; 
        
        for(int i = 0 ;i<start.size(); i++ ){
            int st = start[i]; 
            int ed = end[i]; 
            
            temp.push_back({st,1}); 
            temp.push_back({ed,-1});
        }    
        
        sort(temp.begin() , temp.end());
        int maxi = 0 ; 
        int current = 0; 
        for(auto& [ time , lambda ] : temp ){
            current+=lambda; 
            maxi = max(maxi , current ); 
        }
        return maxi;
    }
};
