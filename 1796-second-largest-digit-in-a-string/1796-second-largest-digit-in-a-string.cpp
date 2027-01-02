class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        for(auto& it : s){
            int ch = it-'0'; 
            if(ch>=0 and ch<=9 ) st.insert(ch); 
        }
        return st.size() <= 1 ? -1 : *prev(prev(st.end()));
    }
};