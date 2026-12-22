class Solution {
public:
    int minLengthAfterRemovals(vector<int>& nums) {
        int i=0;
        int n=nums.size();
        int j=(nums.size()+1)/2;
        while(i<n/2&&j<n)
        {
            if(nums[j]>nums[i])i++;
            j++;
        }
        return n-2*i;
    }
};