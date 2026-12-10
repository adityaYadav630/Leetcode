class Solution {
public:
    int digitFrequencyScore(int n) {
         unordered_map<int,int>m;
         while(n){
            m[n%10]++;
            n/=10;
         }
         int ans=0;
          for(auto a:m){
            ans+=a.first*a.second;
          }
          return ans;
    }
};