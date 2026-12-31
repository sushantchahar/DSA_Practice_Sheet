#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Count number of odd digits in a number

 Statement:
 You are given an integer n. You need to return the number of odd digits present in the number.
 The number will have no leading zeroes, except when the number is 0 itself.

 Example 1:
 Input: n = 5
 Output: 1
 Explanation: 5 is an odd digit.

 Example 2:
 Input: n = 25
 Output: 1
 Explanation: The only odd digit in 25 is 5.

 Constraints:
 0 <= n <= 5000
 n will contain no leading zeroes except when it is 0 itself.
*/

/*
 Approach:
 We will use digit extraction logic covered already and additionaly check whether digit is divided by 2 leaves remainder zero or non-zero. We will keep odd_counter and if it leaves non-zero remainder, simply increase counter by 1.

 Time Complexity:
 O(log10(n))

 Space Complexity:
 O(1)
*/

int CountOddDigits(int n)
{
    int Odd_Counter = 0;
    while (n > 0)
    {
        int Digit = n % 10;
        if (Digit % 2 != 0) Odd_Counter++;
        n /= 10;
    }

    return Odd_Counter;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;
    int Odd_Digits_Count = CountOddDigits(n);
    cout << Odd_Digits_Count << "\n";
    return 0;
}