class Solution {
public:
    int countValidStrings(int n, int k) {
        int mod=1e9+7;
        long long ans=1;
        while(k--&&n--) ans=(ans*1LL*26)%mod; 
        
        while(n--) ans=(ans*1LL*25)%mod;
        return ans;

    }
};