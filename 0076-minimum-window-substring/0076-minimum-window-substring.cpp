class Solution {
public:
    string minWindow(string s, string t) {
        int start = -1 , size = INT_MAX;
        unordered_map<char,pair<int,int>>mp;
        int sum = t.size(); 
        for(auto& it : t ){
            mp[it].first++; 
        }

        int left =0  , right =0 , n = s.size(); 
        while(right<n and mp.find(s[right]) == mp.end()) right++; 
        left = right; 
        if( left >=n ) return ""; 

        while(right<n){
            char ch = s[right]; 
            
            if(mp.find(ch)!=mp.end()){
                if(mp[ch].first >0 ){
                    mp[ch].first--; 
                    sum--; 
                }
                else{
                    mp[ch].second++; 
                }
            }
            if(sum==0 ){
                while(left<=right and sum == 0){

                    if(size>right-left+1){
                        start = left; 
                        size = right-left+1;
                    }

                    if(mp.find(s[left])!=mp.end()){
                        if(mp[s[left]].second > 0){
                            mp[s[left]].second--; 
                        }
                        else{
                            sum++; 
                            mp[s[left]].first++; 
                        }
                            
                    }
                    left++; 
                }
            }
            // if(size!=INT_MAX)  cout<<s.substr(start , size)<< endl;
            right++; 
        }
        return size == INT_MAX ? "" : s.substr(start , size); 
    }
};