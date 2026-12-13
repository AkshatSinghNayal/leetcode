class Solution {
public:
    string replaceDigits(string s) {
        int i = 0 , n = s.size(); 
        while(i<n){
            if(s[i] >='a' and s[i]<='z'){
                i++; 
                continue;
            }
            else{
                s[i] = (s[i-1]+(s[i]-'0')); 
            }
            i++; 
        }
        return s;
    }
};