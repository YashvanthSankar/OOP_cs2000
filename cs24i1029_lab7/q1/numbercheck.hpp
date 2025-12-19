#ifndef NUMBERCHECK_H
#define NUMBERCHECK_H

#include <bits/stdc++.h>
using namespace std;

class NumberCheck
{
public:
    static bool isArmstrong(int n);
    static bool isAdams(int n);

    static vector<int> generateArmstrong(int lower, int upper);

    // Generate Adams numbers in range
    static vector<int> generateAdams(int lower, int upper);
};

#endif
