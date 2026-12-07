class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count=0;
        int i=0;
        int n=hamsters.size();
        while(i<n){
            if(hamsters[i]=='H'){
            if(i+1<n&&hamsters[i+1]=='.'){
                count++;
                i+=2;
                // continue;
            }else if(i-1>=0&&hamsters[i-1]=='.'){
             count++;
            }else return -1;
            }
            i++;  
        }
        return count;
    }
};