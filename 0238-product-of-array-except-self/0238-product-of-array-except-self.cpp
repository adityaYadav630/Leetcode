class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
    vector<int>ans(nums.size(),1);
      int prefix=1;
      int sufix=1;
      int n=nums.size();
      for(int i=0;i<n;i++){
ans[i]*=prefix;
prefix*=nums[i];
      }
       for(int i=n-1;i>=0;i--){
ans[i]*=sufix;
sufix*=nums[i];
      }
   return ans;
    }
};