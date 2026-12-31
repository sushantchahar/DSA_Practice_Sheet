#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Divisors of a Number
 
 Statement:
 You are given an integer n. You need to find all the divisors of n. Return all the divisors of n as an array or list in a sorted order.
 A number which completely divides another number is called it's divisor.

 Example 1:
 Input: n = 6
 Output = [1, 2, 3, 6]
 Explanation: The divisors of 6 are 1, 2, 3, 6.

 Example 2:
 Input: n = 8
 Output: [1, 2, 4, 8]
 Explanation: The divisors of 8 are 1, 2, 4, 8.
 
 Constraints:
 1 <= n <= 1000
*/

/*
 Brute Force Approach:
 The logic is simple check each number in range [1, n] by dividing the number and checks either it leaves remainder or not and if it did not leave any remainder then it is a divisor.

 Time Complexity:
 O(n)

 Space Complexity:
 O(n)
*/

/*
vector<int> Divisors(int n)
{
    vector<int> divisorsResult;
    for (int i = 1; i <= n; ++i)
    {
        if (n % i != 0) continue;
        divisorsResult.push_back(i);
    }

    return divisorsResult;
}
*/

/*
 Optimal Approach:
 So the approach is that rather than checking each number in range, we will check divisors in pairs.
 When we write the divisors, we write in below way:
 for example n = 6
 1 x 6
 2 x 3
 3 x 2
 6 x 1
 So the general form is
 i x (n / i)
 i x (n / i)
 (n / i) x i
 (n / i) x i

 after second pair, above pairs are repeating in flipped order. We can observe one thing that after sqrt(n), all pairs will be repeating. So we get our all divisors from 1 to sqrt(n) as i and n / i. But there is a catch that the pairs are not sorted so the result array will be not sorted so before returning at the end, we have to sort it and then return.

 Time Complexity:
 O(sqrt(n)) + O(d log(d)) ~= O(sqrt(n) + d log(d)) - d is no of divisors

 Space Complexity:
 O(d) - d is no of divisors
*/

vector<int> Divisors(int n)
{
    vector<int> divisorsResult;
    for (int i = 1; i * i <= n; ++i)
    {
        if (n % i != 0) continue;
        divisorsResult.push_back(i);
        if (n / i != i) divisorsResult.push_back(n/i);
    }

    sort(divisorsResult.begin(), divisorsResult.end());
    return divisorsResult;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;

    vector<int> divisors = Divisors(n);
    for (int& divisor : divisors)
    {
        cout << divisor << ", ";
    }
    return 0;
}