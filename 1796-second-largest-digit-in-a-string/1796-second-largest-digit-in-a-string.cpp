class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int sLargest = -1;

        for (char ch : s) {
            if (isdigit(ch)) {
                int digit = ch - '0';

                if (digit > largest) {
                    sLargest = largest;
                    largest = digit;
                } else if (digit < largest && digit > sLargest) {
                    sLargest = digit;
                }
            }
        }

        return sLargest;
    }
};