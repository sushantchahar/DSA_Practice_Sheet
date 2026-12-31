#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Palindrome Number

 Statement:
 You are given an integer n. You need to check whether the number is a palindrome number or not. Return true if it's a palindrome number, otherwise return false.
 A palindrome number is a number which reads the same both left to right and right to left.

 Example 1:
 Input: n = 121
 Output: true
 Explanation: When read from left to right : 121.
 When read from right to left : 121.

 Example 2:
 Input: n = 123
 Output: false
 Explanation: When read from left to right : 123.
 When read from right to left : 321.

 Constraints:
 0 <= n <= 5000
 n will contain no leading zeroes except when it is 0 itself.
*/

/*
 Approach:
 The approach for this problem will be exactly same as reverse number. Here only the extra step will be added that copy the value of n inside the function and at the end of function, just simply compare the original number with reversed_num and if it is same, return true otherwise return false. So, here i will use digit extraction method directly

 Time Complexity:
 O(log10(n))

 Space Complexity:
 O(1)
*/

bool Palindrome(int n)
{
    int Original_Number = n;
    int Reversed_Number = 0;

    while (n > 0)
    {
        int Digit = n % 10;
        Reversed_Number = (Reversed_Number * 10) + Digit;
        n /= 10;
    }

    return Original_Number == Reversed_Number;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;
    bool IsPalindrome = Palindrome(n);
    cout << boolalpha << IsPalindrome << "\n";
    return 0;
}