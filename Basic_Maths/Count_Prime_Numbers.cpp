#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Count of Prime Numbers till N
 
 Statement:
 You are given an integer n. You need to find out the number of prime numbers in the range [2, n] (inclusive). Return the number of prime numbers in the range.
 A prime number is a number which has no divisors except, 1 and itself.

 Example 1:
 Input: n = 6
 Output: 3
 Explanation: Prime numbers in the range [1, 6] are 2, 3, 5.

 Example 2:
 Input: n = 10
 Output: 4
 Explanation: Prime numbers in the range [1, 10] are 2, 3, 5, 7.
 
 Constraints:
 2 <= n <= 1000
*/

/*
 Brute Force Approach:
 So the basic approach for this can be that for each number from 2 to n, we will validate it either it is prime or not and if it is prime, increase the prime counter.

 Time Complexity:
 O(n x sqrt(n)) - O(n) for iterating numbers from 2 to n and sqrt(n) is for checking either the number is prime or not

 Space Complexity:
 O(1)
*/

/*
bool IsPrime(int n)
{
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; ++i)
    {
        if (n % i == 0 || n % (n / i) == 0) return false;
    }

    return true;
}

int CountPrimes(int n)
{
    int PrimeCount = 0;
    for (int i = 2; i <= n; ++i)
    {
        if (IsPrime(i)) PrimeCount++;
    }

    return PrimeCount;
}
*/

/*
 Optimal Approach:
 In brute force approach, we were checking each number either it is prime or not in 2 to n range but we can observe thing using basic properties of mathematics that the multiples of prime numbers can never be prime numbers. So by any chance if we able to neglect the checking of prime to those multiples, our soln automatically efficient. This method or algorithm in mathematics called (Sieve of Eratosthenes).

 Time Complexity:
 O(nlog(log(n)))

 Space Complexity:
 O(n)
*/

int CountPrimes(int n)
{
    vector<bool> isPrime(n+1, true);
    isPrime[0] = isPrime[1] = false;
    int Count = 0;
    for (int i = 2; i <= n; ++i)
    {
        if (!isPrime[i]) continue;
        for (int j = i * i; j <= n; j += i)
        {
            isPrime[j] = false;
        }

        Count++;
    }

    return Count;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;
    int PrimeCount = CountPrimes(n);
    cout << PrimeCount << "\n";
    return 0;
}