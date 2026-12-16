class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>s;
        for(int i=0;i<arr.size();i++){
            if(s.find(arr[i])!=s.end()){
                s[arr[i]]++;
            }else{
                s.insert({arr[i],1});
            }
        }
        for(int i=0;i<arr.size();i++){
            if(s[arr[i]]==1){
                k--;
                if(k==0){
                    return arr[i];
                }
            }
        }
        return "";
    }
};