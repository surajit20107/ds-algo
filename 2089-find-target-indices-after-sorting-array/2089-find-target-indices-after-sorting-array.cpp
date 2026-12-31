class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        /**
        no need to sort targets will always come to
        before the values who is greater then the target
        ans after those values who is lesser then targets
        just calculate those values
        */
        int less = 0; // count of values less then target
        int equal = 0; // count of values equal to target

        for (int x : nums) {
            if (x < target) less++;
            if (x == target) equal++;
        }

        vector<int> ans;
        for (int i = less; i < less + equal; i++) {
            ans.push_back(i);
        }

        return ans;
    }
};