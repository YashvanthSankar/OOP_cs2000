#include <bits/stdc++.h>
#include "overload.h"
using namespace std;
int main() {
    MyString s1("Hello"),s2("World"),s3("abc");
    if(s1==s2)cout<<"Equal\n";else cout<<"Not Equal\n";
    s1+=s2;
    cout<<s1<< "\n";
    MyString s4=s1/1;
    cout<<s4<<"\n";
    ++s3;
    cout<<s3<<"\n";
    s3++;
    cout<<s3<<"\n";
}

