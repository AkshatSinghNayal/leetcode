class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for(auto& it: nums){
            int temp = 0; 
            int n = it;
            while(it){
                temp*=10; 
                temp+=it%10; 
                it/=10;
            }
            cout<<temp<< " "; 
            if( !st.count(temp)) return n; 
        }
        return -1;
    }
};