class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n,0);
        pre[0]=nums[0];
        for(int i=1;i<n;i++)
        {
            pre[i]=pre[i-1]+nums[i];
        }
        int i=0;
        long long ans=0;
        long long mini=INT_MAX;
        for(int i=0;i<n;i++){
         long long left=pre[i]/(i+1);
         long long right=0;
         if(i!=n-1){
            right=(pre[n-1]-pre[i])/(n-i-1);
         }
         long long diff=abs(right-left);
        if(mini>diff){
            mini=diff;
            ans=i;
        }
        }
        return ans;
    }
};