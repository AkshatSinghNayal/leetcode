class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size() , col=matrix[0].size(),low =0 , high = row*col-1 , mid ; 
        while(low<=high){
            mid = low+(high-low)/2  ;
            int i = mid/col ; 
            int j = mid%col ; 
            if(matrix[i][j] == target){
                return true;
            }
            else if(matrix[i][j] < target){
                low = mid+1 ; 
            }
            else{
                high=mid-1 ;
            }
        }
        return false ;
    }
};