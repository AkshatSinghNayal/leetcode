class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int last1 = edges[0][0] , last2 = edges[0][1]; 
        for(auto& it : edges){
            int one = it[0] ,two = it[1]; 
                if( last1 == one){
                    last1 = one;
                    continue;
                }
                else if( last2 == two ){
                    last1 = two;
                    continue;
                }
                else if(last1 == two ){
                    last1 = two;
                    last2 = two;
                }else{
                    last1 = one; 
                    last2 = one;
                }
            
            // cout<<last1<< " ";
        }
        return last1;
    }
};