class Solution {
public:
    string decryptMessage(string s) {
        string result = ""; 
        int n =s.size(); 
        int left =0 , right =0 ; 

        while( right < n ){
            while(right <n and s[right]!='#') right++; 
            right++; 
            string temp ="" ; 
            while(right<n and s[right] >='0' and s[right]<='9'){
                temp+=s[right++];
            }
            int key = stoi(temp)%26;
            while(left < n and s[left] >='a' and s[left] <='z'){
                int mid = (s[left]-'a')-key; 

                if( mid >=0  ){
                    result+='a'+mid;
                }
                else{
                    mid = 26+((s[left]-'a')-key); 
                    result+='a'+mid;
                }
                left++; 
            }

            result+=" ";
            right++; 
            left=right;
        }
        result.pop_back(); 
        return result;
    }
};