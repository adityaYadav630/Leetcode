class Solution {
public:
    int minDeletion(string s, int k) {
      unordered_map<char,int>m;
      for(char ch:s){
        m[ch]++;
      }
      int ans=0;
     vector<int>count;
     for(auto a:m){
        count.push_back(a.second);

     }
     sort(count.begin(),count.end());
     for(int i=0;i<max(0,int(count.size())-k);i++){
        ans+=count[i];
     }
    return ans;
    }
};