class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;
        int n = edges.size();

        for (int i = 0; i < n; i++) {
            mp[edges[i][0]]++;
            mp[edges[i][1]]++;
        }

        for (auto val : mp) {
           if (val.second > 1) {
            return val.first;
           }
        }
        return -1;
    }
};