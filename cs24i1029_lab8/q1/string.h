#ifndef STRING_H
#define STRING_H
#include <bits/stdc++.h>
using namespace std;
class String{
private:
	 string str;
public:
	 String(string s="");
	 string reverseStr();
	 bool compare(String other);
	 string substring(int startIndex,int length);
	 bool isPalindrome();
	 void concat(String other);
	 string lpad(int totalLength);
	 string rpad(int totalLength);
	 string getStr();
	 friend istream& operator>>(istream& in,String& s);
	 friend ostream& operator<<(ostream& out,String& s);
};
#endif

