class Solution {
public:
    bool valid(string &s,int start,int end){
        while(start<=end){
            if(s[start]!=s[end])return false;
            start++;
            end--;
        }
        return true;
    }
    void PP(string s,vector<vector<string>>&ans,vector<string>&temp,int idx){
        if(idx==s.size()){
            ans.push_back(temp);
        return ;
    }
    for(int i=idx;i<s.size();i++){
        if(valid(s,idx,i)){
            temp.push_back(s.substr(idx,i-idx+1));
            PP(s,ans,temp,i+1);
            temp.pop_back();
    }
    }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>temp;
        PP(s,ans,temp,0);
        return ans;
    }
};