class Solution {
public:
    string generateTag(string caption) {
        string ans="#";
        for(int i=0;i<caption.size();i++){
            caption[i]=tolower(caption[i]);
        }
       int j=0;
       while(j<caption.size()){
        if((caption[j] >= 'a' && caption[j] <= 'z') || (caption[j] >= 'A' && caption[j] <= 'Z'))break;
        j++;
       }
        for(int i=j;i<caption.size();i++){
            if(caption[i]==' ')continue;
            else if(i>0&&ans.size()>1&&(caption[i-1]==' '&&(caption[i] >= 'a' && caption[i] <= 'z') || (caption[i] >= 'A' && caption[i] <= 'Z'))){
                ans.push_back(toupper(caption[i]));
            }else if((caption[i] >= 'a' && caption[i] <= 'z') || (caption[i] >= 'A' && caption[i] <= 'Z')){
                 ans.push_back(tolower(caption[i]));
            }
             if(ans.size()==100)break;
        }
        return ans;
    }
};