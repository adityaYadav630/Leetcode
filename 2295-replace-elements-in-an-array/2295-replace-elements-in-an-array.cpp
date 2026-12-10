class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=i;

        }
        for(auto a:operations){
            nums[m[a[0]]]=a[1];
            m[a[1]]=m[a[0]];
            m.erase(a[0]);
        }
        return nums;
    }
};