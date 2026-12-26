class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mpp;
        vector<int> ans;

        for(auto & it: bulbs) mpp[it]++;
        for(auto & [it,key]:mpp){
            if(key%2==1) ans.push_back(it);
        }
        return ans;
    }
};