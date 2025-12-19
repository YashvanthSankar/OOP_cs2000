#include "numbercheck.hpp"
#include <bits/stdc++.h>
using namespace std;

// Helper: Reverse integer
static int reverseNum(int n)
{
    int rev = 0;
    while (n > 0)
    {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

bool NumberCheck::isArmstrong(int n)
{
    int original = n, sum = 0;
    int digits = (int)log10(n) + 1;

    while (n > 0)
    {
        int d = n % 10;
        sum += pow(d, digits);
        n /= 10;
    }
    return sum == original;
}

bool NumberCheck::isAdams(int n)
{
    int square = n * n;
    int revN = reverseNum(n);
    int squareRev = revN * revN;
    return reverseNum(squareRev) == square;
}

vector<int> NumberCheck::generateArmstrong(int lower, int upper)
{
    vector<int> result;
    for (int i = lower; i <= upper; i++)
    {
        if (isArmstrong(i))
            result.push_back(i);
    }
    return result;
}

vector<int> NumberCheck::generateAdams(int lower, int upper)
{
    vector<int> result;
    for (int i = lower; i <= upper; i++)
    {
        if (isAdams(i))
            result.push_back(i);
    }
    return result;
}
