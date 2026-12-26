class Solution {
public:
    
    long long maximumSumOfHeights(vector<int>& heights) {
        long long n = heights.size(); 
        long long maxi = LLONG_MIN;
        stack<pair<long long,long long>>st; 
        vector<long long>left(n); 
        long long sum =0 ; 
        for(long long i  =0 ;i<n ;i++ ){
           long long ele = heights[i]; 
           long long count =1;
            long long temp =0 ;
           while(!st.empty() and heights[i] < st.top().first){
                temp+=(st.top().first*st.top().second); 
                count+=st.top().second; 
                st.pop(); 
           }
           sum-=temp;
           sum+=(ele*count); 
           st.push({ele,count});
           left[i] = sum; 
        }

        // for(auto& it : left) cout<< it << " "; 
        sum=0;
        st = stack<pair<long long,long long>>();
        for(long long i  = n-1; i>=0 ;i-- ){
            long long temp =0; 
            long long ele = heights[i]; 
            long long count =1;
            while(!st.empty() and heights[i] < st.top().first){
                temp+=(st.top().first*st.top().second);
                count+=st.top().second;
                st.pop(); 
            }
            sum-=temp; 
            sum+=(ele*count);
            st.push({ele,count}); 
            maxi = max(maxi , sum+(i-1>=0 ? left[i-1] : 0));
        }

        return maxi ;
    }
};