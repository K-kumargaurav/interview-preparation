// Palindrome Check
// https://takeuforward.org/practice/dsa/palindrome-check
// Topic: Strings (Basic and Medium) · Basic Strings · Core
// Accepted: 2026-12-21 · 0.023 · 198.00 KiB
// Complexity: time O(n), space O(1)

class Solution{	
	public:		
		bool palindromeCheck(string& s){
			int left = 0;
            int right = s.length() - 1;

            // comparing first and last, 2nd and 2nd last and so on...
            while(left < right) {
                if (s[left] != s[right]) {
                    return false;
                }

                left++;
                right--;
            }

            return true;
		}
};
