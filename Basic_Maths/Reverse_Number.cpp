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
 BruteForce Approach:
 If we have enough knowledge about strings in C++, we have reverse function in stl. Now to setup relationship btw string and integer, we know that in C++ we can cast integer to string and back to integer.
 So the logic will be
 1. cast input no to string and store that in a string variable
 2. reverse that string
 3. cast back to the integer and return

 Time Complexity:
 O(k) - where k is no of characters of the string

 Space Complexity:
 O(k) - auxilary space taken to store number as string
*/

/* Brute Force Code
int ReverseNumber(int n)
{
    string number_to_string = to_string(n);
    reverse(number_to_string.begin(), number_to_string.end());
    int back_to_number = stoi(number_to_string);
    return back_to_number;
}
*/

/*
 Optimal Approach:
 We can use digit extraction logic already done which reduce time complexity to log10N and space complexity to constant.
 We will extract digit by digit using digit extraction logic and inside it, we will make the reversed number.
 For example, to make a number 77 using 7 is that we will multiply 7 with 10 and then add 7. So same approach will be applied here.

 So for example n = 567
 Using digit extraction logic
 1. First digit = 7 -> Reversed = (Reversed * 10) + 7 = 7
 2. Second digit = 6 -> Reversed = (Reversed * 10) + 6 = (7 * 10) + 6 = 76
 3. Third digit = 5 -> Reversed = (Reversed * 10) + 5 = (76 * 10) + 5) = 765
 765 is reverse of origin input number

 Time Complexity:
 O(log10(n))

 Space Complexity:
 O(1)
*/

int ReverseNumber(int n)
{
    int Reversed_Number = 0;
    while (n > 0)
    {
        int Remainder = n % 10;
        Reversed_Number = (Reversed_Number * 10) + Remainder;
        n /= 10;
    }

    return Reversed_Number;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;

    int Reversed_Number = ReverseNumber(n);
    cout << Reversed_Number << "\n";
    return 0;
}