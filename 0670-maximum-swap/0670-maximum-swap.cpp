class Solution {
public:
    int maximumSwap(int num) {
        string s = to_string(num);
        int n = s.size();
        int left = -1;
        int right = -1;
        int maxIdx = n - 1; // position of most biggest digit on right

        // loop right to left
        // and fing bigger digit at right to swap with left
        for (int i = n - 2; i >= 0; i--) {
            if (s[i] > s[maxIdx]) {
                maxIdx = i; // new bigger digit found
            } else if (s[i] < s[maxIdx]) {
                left = i;
                right = maxIdx;
            }
        }

        if (left != -1) {
            swap(s[left], s[right]);
        }

        return stoi(s);
    }
};