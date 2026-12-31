#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Return the Largest Digit in a Number

 Statement:
 You are given an integer n. Return the largest digit present in the number.

 Example 1:
 Input: n = 25
 Output: 5
 Explanation: The largest digit in 25 is 5.

 Example 2:
 Input: n = 99
 Output: 9
 Explanation: The largest digit in 99 is 9.

 Constraints:
 0 <= n <= 5000
 n will contain no leading zeroes except when it is 0 itself.
*/

/*
 Approach:
 We will use digit extraction logic and extract digit one by one and compare each digit. There will be a variable named Largest_Digit with initialised with zero and if any digit got greater than value of the var, reassign that digit as largest and at the end return variable value

 Time Complexity:
 O(log10(n)) - here in worst case, we have to extract each digit

 Space Complexity:
 O(1)
*/

int LargestDigitInNumber(int n)
{
    int Largest_Digit = 0;

    while (n > 0)
    {
        int Digit = n % 10;
        Largest_Digit = max(Largest_Digit, Digit);
        n /= 10;
    }

    return Largest_Digit;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;

    int Lar_Dig = LargestDigitInNumber(n);
    cout << Lar_Dig << "\n";
    return 0;
}