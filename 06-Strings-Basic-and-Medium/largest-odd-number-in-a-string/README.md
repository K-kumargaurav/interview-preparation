# Largest Odd Number in a String

[Open on takeUforward](https://takeuforward.org/practice/dsa/largest-odd-number-in-a-string)

| | |
| --- | --- |
| Topic | Strings (Basic and Medium) · Basic Strings |
| A2Z level | Core |
| Companies | Accenture, Adobe, Airbnb, Amazon, Apple, Atlassian, Bloomberg, BrowserStack, Capgemini, Cisco, Coforge, Cognizant, DoorDash, EBay, Goldman Sachs, Google, Hexaware Technologies, IBM, Intuit, JPMorgan Chase |
| First solved | 2026-12-21 |
| Languages | C++ |
| Confidence | Solid |

## My approach

Find the last odd digit → skip leading zeros → extract the substring

## Complexity

- Time: O(n)
- Space: O(n)

## Revision plan

- [ ] Revision 1: 2026-12-24
- [ ] Revision 2: 2026-12-31
- [ ] Revision 3: 2027-01-20

## Accepted submissions

| Date | Language | Time | Memory | Tests | Attempts | Minutes |
| --- | --- | --- | --- | --- | --- | --- |
| 2026-12-21 | C++ | 0.006 | 198.04 KiB | 184/184 | 1 | 30 |

## Problem

Given a string **s**, representing a large integer, the task is to return the largest-valued **odd** **integer** (as a string) that is a **substring** of the given string s.

The number returned should **not** have leading **zero's**. But the given input string may have leading zero. (If no odd number is found, then return empty string.)

### Example 1:

**Input :** s = "5347"

**Output :** "5347"

**Explanation :**

The odd numbers formed by given strings are --> 5, 3, 53, 347, 5347.

So the largest among all the possible odd numbers for given string is 5347.

### Example 2:

**Input :** s = "0214638"

**Output :** "21463"

**Explanation :**

The different odd numbers that can be formed by the given string are --> 1, 3, 21, 63, 463, 1463, 21463.

We cannot include 021463 as the number contains leading zero.

So largest odd number in given string is 21463.

### Now Your Turn!

Pick the correct output for the given input

**Input :** s = "0032579"

3257325793253

Still unsure what the problem is asking ?

 

Let’s go through a few more examples, step by step, to make it clearer.

### Constraints:

- 1 <= s.length <= 10^3
- '0' <= s[i] <= '9'

Similar Problems

Count number of odd digits in a number

Return the Largest Digit in a Number

Smallest Greater Multiple Made of Two Digits

Reverse a number

_Problem statement © takeUforward, saved for personal revision._
