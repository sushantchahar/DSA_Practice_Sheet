#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 LCM of two numbers
 
 Statement:
 You are given two integers n1 and n2. You need find the Lowest Common Multiple (LCM) of the two given numbers. Return the LCM of the two numbers.
 The Lowest Common Multiple (LCM) of two integers is the lowest positive integer that is divisible by both the integers.

 Example 1:
 Input: n1 = 4, n2 = 6
 Output: 12
 Explanation: 4 * 3 = 12, 6 * 2 = 12.
 12 is the lowest integer that is divisible both 4 and 6.

 Example 2:
 Input: n1 = 3, n2 = 5
 Output: 15
 Explanation: 3 * 5 = 15, 5 * 3 = 15.
 15 is the lowest integer that is divisible both 3 and 5.
 
 Constraints:
 1 <= n1, n2 <= 1000
*/

/*
 Brute Force Approach:
 So, for lcm we can replicate our old notebook style prime factorization method to find out the lcm.
 So in the method, we divide both numbers by prime numbers and multiply that prime numbers all together which is final lcm.

 Time Complexity:
 O(max(n1, n2)) + O(log(max(n1, n2))) ~= O(max(n1, n2))

 Space Complexity:
 O(1)
*/

/*
int LCM (int n1, int n2)
{
    int lcm = 1;
    for (int i = 2; i <= max(n1, n2); ++i)
    {
        while ((n1 % i) == 0 || (n2 % i) == 0)
        {
            if (n1 % i == 0) n1 /= i;
            if (n2 % i == 0) n2 /= i;
            lcm *= i;
        }

        if (n1 == 1 && n2 == 1) break;
    }

    return lcm;
}
*/

/*
 Optimal Approach:
 In mathematics, there is a relationship btw gcd and lcm
 gcd(a,b) x lcm(a,b) = a * b
 So, we can find gcd in O(log(min(a,b))) time complexity which makes the overall time complexity of lcm same.

 Time Complexity:
 O(log(min(n1, n2)))

 Space Complexity:
 O(1)
*/

int GCD(int n1, int n2)
{
    int Divisor = min(n1, n2);
    int Dividend = max(n1, n2);
    int Remainder = Dividend % Divisor;
    while (Remainder > 0)
    {
        Dividend = Divisor;
        Divisor = Remainder;
        Remainder = Dividend % Divisor;
    }

    return Divisor;
}

int LCM(int n1, int n2)
{
    int gcd = GCD(n1, n2);
    int product = n1 * n2;
    int lcm = product / gcd;
    return lcm;
}

int main()
{
    {
        setupFileIO();
    }

    int n1, n2;
    cin >> n1 >> n2;
    int lcm = LCM(n1, n2);
    cout << lcm << "\n";
    return 0;
}