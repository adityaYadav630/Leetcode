class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
         int n=nums.size();
        vector<int>presmall(n,-1);
        vector<int>nextsmall(n,n);
         vector<int>pregreater(n,-1);
        vector<int>nextgreater(n,n);
        stack<int>s;
        long long ans=0;
        for(int i=0;i<n;i++){
            while(!s.empty() && nums[s.top()]>nums[i]){
             nextsmall[s.top()]=i;
             s.pop();
            } 
         s.push(i);
        }
        while(!s.empty()){
            s.pop();
        }
        for(int i=n-1;i>=0;i--){
             while(!s.empty() && nums[s.top()]>=nums[i]){
             presmall[s.top()]=i;
             s.pop();
            } 
         s.push(i);
        }
        while(!s.empty()){
            s.pop();
        }
        for(int i=n-1;i>=0;i--){
             while(!s.empty() && nums[s.top()]<=nums[i]){
             pregreater[s.top()]=i;
             s.pop();
            } 
         s.push(i);
        }
        while(!s.empty()){
            s.pop();
        }
         for(int i=0;i<n;i++){
            while(!s.empty() && nums[s.top()]<nums[i]){
             nextgreater[s.top()]=i;
             s.pop();
            } 
         s.push(i);
        }
        for (int i=0;i<n;i++) {
          long long maxc=1LL*(nextgreater[i]-i)*(i-pregreater[i]);
          long long minc=1LL*(nextsmall[i]-i)*(i-presmall[i]);
          ans+=1LL*nums[i]*(maxc-minc);
         }
        return ans;     
    }
};