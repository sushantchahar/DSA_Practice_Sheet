#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

using LI =  long long int;

/*
 Problem:
 Factorial of a given number

 Statement:
 You are given an integer n. Return the value of n! or n factorial.
 Factorial of a number is the product of all positive integers less than or equal to that number.

 Example 1:
 Input: n = 2
 Output: 2
 Explanation: 2! = 1 * 2 = 2.

 Example 2:
 Input: n = 0
 Output: 1
 Explanation: 0! is defined as 1.

 Constraints:
 0 <= n <= 10
*/

/*
 Approach:
 We know that factorial of any number means the multiplication of numbers from 1 to n. So the factorial of a n is written as
 1 x 2 x 3 x 4 x 5 x ............ x n
 So our logic will run a loop from 1 to n and keep a factorial variable and each time multiply factorial var by each iteration.

 Time Complexity:
 O(n) - here n is the input number

 Space Complexity:
 O(1)
*/

LI Factorial(LI n)
{
    LI factorial = 1;

    for (LI i = 1; i <= n; i++) factorial *= i;

    return factorial;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;

    LI fac = Factorial(n);
    cout << fac << "\n";
    return 0;
}