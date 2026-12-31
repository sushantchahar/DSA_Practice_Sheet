#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Check for Prime Number
 
 Statement:
 You are given an integer n. You need to check if the number is prime or not. Return true if it is a prime number, otherwise return false.
 A prime number is a number which has no divisors except 1 and itself.

 Example 1:
 Input: n = 5
 Output: true
 Explanation: The only divisors of 5 are 1 and 5 , So the number 5 is prime.

 Example 2:
 Input: n = 8
 Output: false
 Explanation: The divisors of 8 are 1, 2, 4, 8, thus it is not a prime number.
 
 Constraints:
 1 <= n <= 5000
*/

/*
 Approach (Brute Force Approach):
 Here, the definition of Prime numbers states that a number should have exactly two factors 1 and itself. So the logic is if n is divided by any number and leaves remainder btw 1 and n then it will not be the prime and if it is not divided by any number, then definitely it is a prime number.

 Time Complexity:
 O(n)

 Space Complexity:
 O(1)
*/

/* Brute Force Code
bool IsPrime(int n)
{
    if (n == 2) return true;
    if (n <= 1) return false;
    for (int i = 2; i < n; ++i)
    {
        if (n % i == 0) return false;
    }

    return true;
}
*/

/*
 Optimal Approach:
 So, above we were checking each number. But there is a catch that a number is divisible by any number then those numbers are called factors/divisors of that number and we can find out divisors in O(sqrt(n)) time complexity.
*/

bool IsPrime(int n)
{
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; ++i)
    {
        if (n % i == 0 || n % (n / i) == 0) return false;
    }

    return true;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;

    bool Result = IsPrime(n);
    cout << boolalpha << Result << "\n";
    return 0;
}