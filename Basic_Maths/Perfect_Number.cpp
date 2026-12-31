#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Check for Perfect Number
 
 Statement:
 You are given an integer n. You need to check if the number is a perfect number or not. Return true if it is a perfect number, otherwise, return false.
 A perfect number is a number whose proper divisors (excluding the number itself) add up to the number itself.

 Example 1:
 Input: n = 6
 Output: true
 Explanation: Proper divisors of 6 are 1, 2, 3.
 1 + 2 + 3 = 6.

 Example 2:
 Input: n = 4
 Output: false
 Explanation: Proper divisors of 4 are 1, 2.
 1 + 2 = 3.
 
 Constraints:
 1 <= n <= 5000
*/

/*
 Approach:
 Here, we will find out the factors in O(sqrt(n)) time complexity. So we will go from 1 to sqrt(n - 1) to exclude the number itself as factor and simply add each factor to a variable and at the end we will compare the outcome with original number

 Time Complexity:
 O(sqrt(n))

 Space Complexity:
 O(1)
*/

bool PerfectNumber(int n)
{
    int Result = 0;

    for (int i = 1; i * i <= n; ++i)
    {
        if (n % i == 0)
        {
            Result += i;
            int Partner_Factor = n / i;
            if (Partner_Factor != i && i != 1)
            {
                Result += Partner_Factor;
            }
        }
    }

    return Result == n;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;
    bool Result = PerfectNumber(n);
    cout << boolalpha << Result << "\n";
    return 0;
}