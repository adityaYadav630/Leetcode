class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int>ans(s.size(),INT_MAX);
        for(int i=0;i<s.size();i++){
           for(int j=i;j<s.size();j++){
            if(s[j]==c){
                ans[i]=abs(j-i);
                break;
            }
           }
           for(int j=i;j>=0;j--){
              if(s[j]==c){
                ans[i]=min(ans[i],abs(j-i));
                break;
            }
           }
        }
        return ans;
    }
};