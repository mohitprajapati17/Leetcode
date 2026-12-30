class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        vector<vector<int>> hash1(26),hash2(26);
        for(int i=0;i<n;i++){
            hash1[s[i]-'a'].push_back(i);
        }
        for(int i=0;i<n;i++){
            hash2[t[i]-'a'].push_back(i);
        }

        long long ans=0;
        for(int i=0;i<26;i++){
            for(int j=0;j<hash1[i].size();j++){
                ans+=abs(hash1[i][j]-hash2[i][j]);
            }
        }
        return ans;
    }
};