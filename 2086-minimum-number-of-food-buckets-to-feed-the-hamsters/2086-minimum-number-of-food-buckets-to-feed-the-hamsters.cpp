class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size(); 
        vector<int>nums(n,1);  
        long long globalCount =0; 
        if( n ==1 and ham[0] == 'H') return -1;
        if(n>1 and ham[0] == 'H' and ham[1] == 'H') return -1; 
        if(n>1 and ham[n-1] =='H' and ham[n-2] == 'H') return -1; 

        // for(int i =0 ;i<n ;i++ ){
        //     if(i-1 >=0 and ham[i] =='H' and ham[i-1] == '.' ){
        //         nums[i-1]++; 
        //     }
        //     if(i+1 <n and ham[i] =='H' and  ham[i+1] == '.'){
        //         nums[i+1]++; 
        //     }
        //     if(i-1 >=0 and i+1 <n and ham[i] =='H' and ham[i+1] =='H' and ham[i-1] =='H' ) return -1; 
        // }
        // // for(auto& it : nums) cout<< it << " ";
        // cout<<endl;
        for(int i = n-1; i >= 0; i--){
            if(ham[i] == 'H'){
                if( i-1 >=0 and i+1 < n and ham[i+1] =='H' and ham[i-1] =='H') return -1;
                
                if(i+1 < n and nums[i+1] == -1)
                    continue;

                if(i-1 >= 0 and nums[i-1] > 0){
                    nums[i-1] = -1;
                }
                else if(i+1 < n and nums[i+1] > 0){
                    nums[i+1] = -1;
                }
               
            }
        }

        for(auto& it : nums){
            if(it == -1) globalCount++;
        }

        return globalCount;
    }
};
