/*513. Number of Substrings With Only 1s
Input: s = "0110111"
Output: 9
Explanation: There are 9 substring in total with only 1's characters.
"1" -> 5 times.
"11" -> 3 times.
"111" -> 1 time.
*/

class Solution {
public:
    const int M = 1e9+7;

    int numSub(string s) {
        long long result = 0;
        long long count1 = 0;

        for(char ch : s) {
            if (ch == '1') {
                count1++;
            } else {
                result = (result + count1 * (count1 + 1) / 2) % M;
                count1 = 0;
            }
        }

        // Adding the last group of 1s
        result = (result + count1 * (count1 + 1) / 2) % M;

        return (int)result;
    }
};
