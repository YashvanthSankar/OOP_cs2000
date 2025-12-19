#include "string.h"
#include <bits/stdc++.h>
using namespace std;
String::String(string s):str(s){}
string String::reverseStr(){
	 string reversed=str;
	 reverse(reversed.begin(),reversed.end());
	 return reversed;
}
bool String::compare(String other){
 	return str==other.str;
}
string String::substring(int startIndex,int length){
	 if(startIndex<0||startIndex>=(int)str.size()||length<=0)return "";
	 return str.substr(startIndex,length);
}
bool String::isPalindrome(){
	 int left=0,right=(int)str.size()-1;
	 while(left<right){
	  if(str[left]!=str[right])return false;
	  left++;right--;
	 }
	 return true;
}
void String::concat(String other){
	 str+=other.str;
}
string String::lpad(int totalLength){
	 if((int)str.size()>=totalLength)return str;
	 int padLength=totalLength-(int)str.size();
	 return string(padLength,'-')+str;
}
string String::rpad(int totalLength){
	 if((int)str.size()>=totalLength)return str;
	 int padLength=totalLength-(int)str.size();
	 return str+string(padLength,'-');
}
string String::getStr(){
	 return str;
}
istream& operator>>(istream& in,String& s){
	 string temp;
	 in>>temp;
	 s=String(temp);
	 return in;
}
ostream& operator<<(ostream& out,String& s){
	 out<<s.getStr();
	 return out;
}

