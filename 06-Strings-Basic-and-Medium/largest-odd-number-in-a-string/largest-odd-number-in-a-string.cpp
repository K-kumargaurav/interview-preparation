// Largest Odd Number in a String
// https://takeuforward.org/practice/dsa/largest-odd-number-in-a-string
// Topic: Strings (Basic and Medium) · Basic Strings · Core
// Accepted: 2026-12-21 · 0.006 · 198.04 KiB
// Complexity: time O(n), space O(n)

class Solution{	
public:		
    string largeOddNum(string& s){
        int j = -1;
        int n = s.length();

        // finding the last odd digit
        for (int i = n - 1; i >= 0; i--) {
            if ((s[i] - '0') % 2 == 1) {
                j = i;
                break;
            }
        }
        // skipping the leading zeroes
        int i = 0;
        while (i <= j) {
            if (s[i] != '0') {
                break;
            }
            i++;
        }   

        // extract the substring
        return s.substr(i, j - i + 1);
    }
};
