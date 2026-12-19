class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp; 
        int count =0; 
        int n = nums.size(); 
        for(int i  =n-1; i>=0; i-- ){
            int ele = nums[i]; 
            mp[ele]++; 
            if(mp[ele] == 2 ){
                count++; 
                mp[ele]--; 
            }
        } 
        return count;
    }
};