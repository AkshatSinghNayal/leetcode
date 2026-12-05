class Solution {
public:
    string resultingString(string s) {
        int n  = s.size(); 
        string result = ""; 
        if( n ==1 ) return s ; 

        stack<int>st; 

       for(auto& it: s ){
            int val = it-'a'; 
            // cout<< val << " "; 
            if(!st.empty() and (abs(st.top() - val) ==1 or abs(st.top() - val) == 25) ){
                st.pop(); 
                continue;
            }
            st.push(val); 
        }
        while(!st.empty()){
            result+=st.top()+'a'; 
            st.pop(); 
        }
        reverse(result.begin(),result.end());
        return result;
    }
};