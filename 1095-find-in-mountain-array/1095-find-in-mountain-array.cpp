/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    
    int find2(int low , int high,MountainArray &nums , int target){
        while(low<=high){
            int mid = low+(high -low)/2;
            int ele =nums.get(mid); 
            if(ele == target ) return mid;

            if(ele < target){
                high = mid-1;
            }
            else low = mid+1;
        }
        return -1;
    }

    int find(int low , int high,MountainArray &nums , int target){
        while(low<=high){
            int mid = low+(high -low)/2;
            int ele = nums.get(mid);
            if(ele == target ) return mid;

            if(ele < target){
                low = mid+1;
            }
            else high = mid-1;
        }
        return -1;
    }

    int findInMountainArray(int target, MountainArray &nums) {
        int n = nums.length(); 
        int low = 0 , high = n-1;
        while(low<high){
            int mid = low + (high - low)/2; 
            int ele = nums.get(mid);
            int one = ( mid+1 < n ) ? nums.get(mid+1) : INT_MIN; 
            if(mid+1 < n and ele<one) low = mid+1;
            else if(mid+1 < n and ele>one) high = mid;
        }

        int ans = find(0 , high, nums,target); 
        if( ans != -1 ) return ans;
        
        ans = find2(high , n-1, nums,target); 

        return ans;
    }
};