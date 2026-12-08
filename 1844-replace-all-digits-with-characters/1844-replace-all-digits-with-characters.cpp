class Solution {
public:
    string replaceDigits(string s) {
        string ans="";
        for(int i=0;i<s.length();i++){
            if(s[i]>='0' && s[i]<='9'){
                int m=int(s[i-1])+(s[i]-'0');
                char ch=char(m);
                ans+=ch;
            }else{
                ans+=s[i];
            }
        }
        return ans;
    }
};