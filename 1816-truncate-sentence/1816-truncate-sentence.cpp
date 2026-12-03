class Solution {
public:
    string truncateSentence(string s, int k) {
    int tab=0;
    string ans="";
    for(int i=0;i<s.size();i++){
        
        if(s[i]==' '){
            tab++;
        }
        if(tab==k){
            break;
        }
        ans+=s[i];
        
           
    } 
    return ans;     
    }
};