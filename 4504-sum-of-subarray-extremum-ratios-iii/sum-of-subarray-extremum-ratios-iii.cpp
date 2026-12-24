class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long  ans=0;
        long long cnt=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(cnt==0){
                cnt=1;
            }
            else if(nums[i]==nums[i-1]){
                cnt++;
            }
            else{
                ans+=1LL*cnt*(cnt+1)/2;
                cnt=1;
            }
        }
        if(cnt) ans+=1LL*cnt*(cnt+1)/2;

        return ans;
    }
};