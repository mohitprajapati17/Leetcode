class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        vector<int> num;
        for(auto &it:nums){
            int sum=0;
            while(it){
                sum+=it%10;
                it=it/10;
            }
            num.push_back(sum);
        }
        // for(auto &it:num) cout<<it<<endl;
        unordered_map<int,int> mpp;
        for(int i=d;i<n;i++) mpp[num[i]]++;
        long long  ans=0;
        for(int i=0;i<n-d;i++){
            if(mpp.find(num[i])!=mpp.end()) {
                ans+=mpp[num[i]];
                
                // cout<<i<<endl;
            }
            mpp[num[i+d]]--;
            
        }
        return ans;
    }
};