class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        vector<tuple<double,int,int>>temp; 
        int n = quality.size(); 
        for(int i = 0 ;i<n ; i++ ){
            temp.push_back({double(1.0*wage[i]/quality[i]), quality[i],wage[i]}); 
        }
        sort(temp.begin(),temp.end()); 

        // for(auto&[ ratio , q , w] : temp ){
        //     cout<< ratio << " " << q << " " << w << endl;
        // }

        priority_queue<double>pq; 
        long long sum =0; 
        double mini = DBL_MAX; 
        for(int i = 0; i<n; i++ ){
            auto [ ratio , q , w ] = temp[i]; 
            sum+=q;
            // cout<< sum << " "; 
            pq.push(q); 
            if(pq.size() > k ){
                sum-=pq.top(); 
                pq.pop(); 
            }
            if(pq.size()==k){
                mini= min(mini , double(sum*ratio)); 
            }
            // cout<<mini<<" ";
        }
        return mini ;
    }
};