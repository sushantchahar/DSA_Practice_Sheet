#include <bits/stdc++.h>
#include "FInput_Output.h"
using namespace std;

/*
 Problem:
 Check if the Number is Armstrong
 
 Statement:
 You are given an integer n. You need to check whether it is an armstrong number or not. Return true if it is an armstrong number, otherwise return false.
 An armstrong number is a number which is equal to the sum of the digits of the number, raised to the power of the number of digits.
 
 Constraints:
 0 <= n <= 10
*/

/*
 Approach:
 For this problem, we need no of digits precalculated and for this we can use digit extraction method done already. From that we will find out the no of digits for that number.
 Then we need each digit and again we will use digit extraction method for this.

 Time Complexity:
 O(log10(n))
 We will not include the time complexity (log10(n)) of noofdigits as it is calculated once for that input. So we can the over all time complexity is
 O(2(log10(n)) ~ O(log10(n)

 Space Complexity:
 O(1)
*/

int DigitsInNumber(int n)
{
    int No_Of_Digits = static_cast<int>(log10(n)) + 1;
    return No_Of_Digits;
}

bool ArmstrongNumber(int n)
{
    if (n < 0) return false;
    int Original_Number = n;
    int No_Of_Digits = DigitsInNumber(n);
    int Resultant_Number = 0;

    while (n > 0)
    {
        int Digit = n % 10;
        int Raise_Pow_To_Digit = pow(Digit, No_Of_Digits);
        Resultant_Number += Raise_Pow_To_Digit;
        n /= 10;
    }

    return Original_Number == Resultant_Number;
}

int main()
{
    {
        setupFileIO();
    }

    int n;
    cin >> n;

    bool IsArmstrongNumber = ArmstrongNumber(n);
    cout << boolalpha << IsArmstrongNumber << "\n";
    return 0;
}