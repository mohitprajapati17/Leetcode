class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        for(auto &s : arr){
            mpp[s]++;
        }
        int count = 0;
        for (const auto &s : arr) {
            if (mpp[s] == 1) { // Check if the string is distinct
                count++;
                if (count == k) {
                    return s; // Return the k-th distinct string
                }
            }
        }
        return "";
    }
};