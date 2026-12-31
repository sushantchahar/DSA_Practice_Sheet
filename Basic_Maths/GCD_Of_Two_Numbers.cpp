#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 GCD of Two Numbers
 
 Statement:
 You are given two integers n1 and n2. You need find the Greatest Common Divisor (GCD) of the two given numbers. Return the GCD of the two numbers.
 The Greatest Common Divisor (GCD) of two integers is the largest positive integer that divides both of the integers.

 Example 1:
 Input: n1 = 4, n2 = 6
 Output: 2
 Explanation: Divisors of n1 = 1, 2, 4, Divisors of n2 = 1, 2, 3, 6
 Greatest Common divisor = 2.

 Example 2:
 Input: n1 = 9, n2 = 8
 Output: 1
 Explanation: Divisors of n1 = 1, 3, 9 Divisors of n2 = 1, 2, 4, 8.
 Greatest Common divisor = 1.
 
 Constraints:
 1 <= n1, n2 <= 1000
*/

/*
 Brute Force Approach:
 So, gcd is a common highest or largest number which divides both number completely without leaving any remainder. So the statement in simple words is that a largest factor common to the factor list of both numbers.
 So the approach is that we will identify the largest number and run a loop from 1 to min number and during this loop we will check divisibility with both numbers in each iterations and if remainder is 0 for both number, then we will store that number in gcd variable and return it at the end;

 Time Complexity:
 O(min(n1, n2))

 Space Complexity:
 O(1)
*/

/*
int GCD(int n1, int n2)
{
    int gcd = 0;
    int MinNum = mix(n1, n2);
    for (int i = 1; i <= MinNum; ++i)
    {
        if ((n1 % i != 0) || (n2 % i != 0)) continue;
        gcd = i;
    }

    return gcd;
}
*/

/*
 Optimal Approach:
 In this approach, we will not check every number from 1 to max of num1 and num2. Rather than we will use Euclid's Division Algorithm where
 We divide the largest number by smallest number
 1. If Remainder is 0, then our gcd is smallest number
 2. If Remainder is non-zero, then we divide smallest number by remainder repeating until our remainder becomes zero and at the end return smallest number.

 Time Complexity:
 O(log(min(n1, n2)))

 Space Complexity:
 O(1)
*/

int GCD(int n1, int n2)
{
    n1 = abs(n1);
    n2 = abs(n2);
    if (n1 == 0 || n2 == 0) return 0;

    int Dividend = max(n1, n2);
    int Divisor = min(n1, n2);
    int Remainder = Dividend % Divisor;
    while (Remainder > 0)
    {
        Dividend = Divisor;
        Divisor = Remainder;
        Remainder = Dividend % Divisor;
    }

    return Divisor;
}

int main()
{
    {
        setupFileIO();
    }

    int num1, num2;
    cin >> num1 >> num2;

    int gcd = GCD(num1, num2);
    cout << gcd << "\n";
    return 0;
}