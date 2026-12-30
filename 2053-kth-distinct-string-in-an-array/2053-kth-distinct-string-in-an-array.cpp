class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        // count frequency of all strings
        for (string val : arr) {
            mp[val]++;
        }
        
        for (string val : arr) {
            // found an distint string
            if (mp[val] == 1) {
                k--;
                if (k == 0) return val;
            }
        }

        return "";
    }
};