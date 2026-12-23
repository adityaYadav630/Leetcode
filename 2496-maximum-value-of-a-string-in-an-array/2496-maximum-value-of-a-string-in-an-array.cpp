class Solution {
public:
    int maximumValue(vector<string>& strs) {
        int ans=0;
        for(auto a:strs){
            int num=0;
            for(char i:a){
                if(i>='a'&&i<='z'){
                    ans=max(ans,int(a.size()));
                    num=0;
                    break;
                }
                num=num*10+(i-'0');
            }
            ans=max(ans,num);
        }
        return ans;
    }
};