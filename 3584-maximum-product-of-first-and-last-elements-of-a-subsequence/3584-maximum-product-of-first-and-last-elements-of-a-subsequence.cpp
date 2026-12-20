class Solution {
public:
    long long maximumProduct(vector<int>& nums, int m) {
    long long ans=LLONG_MIN;
     int i=0;
     int n=nums.size();
     int mini = INT_MAX;
        int maxi = INT_MIN;
     while(i<n&&i+m-1<n){
        mini=min(nums[i],mini);
        maxi=max(nums[i],maxi);
         long long a=1LL*mini*nums[i+m-1];
         long long b=1LL*maxi*nums[i+m-1];
         ans=max(ans,max(a,b));
       i++;
     }
     return ans;
    }
};