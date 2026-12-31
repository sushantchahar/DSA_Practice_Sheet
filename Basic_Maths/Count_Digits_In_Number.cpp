#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Count Digits in a Number

 Statement:
 Given an integer N, count how many digits are present in it.
 Only the digits should be counted. If the number is negative, the minus sign is not a digit.

 Example 1:
 Input: n = 1567
 Output: 4
 Explanation: The digits are 1, 5, 6, and 7, so the count is 4.

 Example 2:
 Input: n = 14
 Output: 2
 Explanation: There are 2 digits in 14.

 Constraints:
 0 <= n <= 5000
 n will contain no leading zeroes except when it is 0 itself.
*/

/*
 Brute Force Approach:
 There is a property of division of a number by 10 always gives
 the last digit as remainder. So we will use same property.

 Time Complexity:
 O(log10(n)) -> where n is the no of digits of the number

 Space Complexity:
 O(1)
*/

/* Brute Force Code
int DigitCountsInNumber(int n)
{
    if (n < 10) return 1;
    int DigitCounter = 0;
    while (n != 0)
    {
        DigitCounter++;
        n /= 10;
    }

    return DigitCounter;

} */

/*
 Optimal Approach:
 log10(number) always gives approx value equal to no of digits.

 Time Complexity:
 O(log10(n))

 Space Complexity:
 O(1)
*/

// Note: both approach has same time and space complexity but second one is smaller

int DigitCountsInNumber(int n)
{
    // Optimal code
    int Digits = (int)log10(n) + 1;
    return Digits;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;

    int DigitCounts = DigitCountsInNumber(n);
    cout << DigitCounts << "\n";
    return 0;
}