# Palindrome Check

[Open on takeUforward](https://takeuforward.org/practice/dsa/palindrome-check)

| | |
| --- | --- |
| Topic | Strings (Basic and Medium) · Basic Strings |
| A2Z level | Core |
| Companies | Accenture, Airbnb, Amazon, American Express, Apple, Capital One, Citadel, Cognizant, DoorDash, EBay, HCLTech, Hexaware Technologies, Infosys, JPMorgan Chase, LinkedIn, Meesho, Meta, Morgan Stanley, Mphasis, Nvidia |
| First solved | 2026-12-21 |
| Languages | C++ |
| Confidence | Solid |

## My approach

compare the 1st & last, 2nd & 2nd last and so on..
while the left < right;
here left = 0, right = s.length() - 1;

## Complexity

- Time: O(n)
- Space: O(1)

## Revision plan

- [ ] Revision 1: 2026-12-24
- [ ] Revision 2: 2026-12-31
- [ ] Revision 3: 2027-01-20

## Accepted submissions

| Date | Language | Time | Memory | Tests | Attempts | Minutes |
| --- | --- | --- | --- | --- | --- | --- |
| 2026-12-21 | C++ | 0.023 | 198.00 KiB | 170/170 | 1 | 0 |

## Problem

You are given a string **s**. Return **true** if the string is palindrome, otherwise **false**.

A string is called **palindrome** if it reads the same forward and backward.

### Example 1:

**Input :** s = "hannah"

**Output :** true

**Explanation :**

The given string when read backward is -> "hannah", which is same as when read forward.

Hence answer is true.

### Example 2:

**Input :** s = "aabbaaa"

**Output :** false

**Explanation :**

The given string when read backward is -> "aaabbaa", which is not same as when read forward.

Hence answer is false.

### Example 3:

**Input :** s = "aabbccbbaa"

Output:

true

Still unsure what the problem is asking ?

 

Let’s go through a few more examples, step by step, to make it clearer.

### Constraints:

- 1 <= s.length <= 10^5
- s consist of only uppercase and lowercase English characters.

Similar Problems

Reverse a String II

Reverse a String I

Reverse Words in a String II

Rotate String

Reverse a String

_Problem statement © takeUforward, saved for personal revision._
