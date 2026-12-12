class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans=1e5;
        int n=nums.size();
        for(int i=0;i<n;i++) nums[i]=abs(nums[i]);
        sort(nums.rbegin(),nums.rend());
        ans=ans*1LL*nums[0]*nums[1];
        return ans;

    }
};