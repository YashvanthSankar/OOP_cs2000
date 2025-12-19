#include<bits/stdc++.h>
#include"string.h"
using namespace std;
int main(){
	 String s1,s2,s3,s4,s5;
	 int choice=0,c,a,b;
	 while(true){
	  cout<<"\nMenu:\n1.Reverse a string\n2.Compare two strings\n3.Substring\n4.Check palindrome\n5.Concatenate strings\n6.Left pad 'abc'\n7.Right pad 'abc'\n8.Exit\nEnter your choice:";
	  cin>>choice;
	  switch(choice){
	   case 1:
	    cout<<"Enter string to reverse:";
	    cin>>s1;
	    cout<<"Reverse:"<<s1.reverseStr()<<"\n";
	    break;
	   case 2:
	    cout<<"Enter string 1:";
	    cin>>s2;
	    cout<<"Enter string 2:";
	    cin>>s3;
	    cout<<"'string1'=='string2':"<<(s2.compare(s3)?"true":"false")<<"\n";
	    break;
	   case 3:
	    cout<<"Enter string:";
	    cin>>s4;
	    cout<<"Enter start index and length:";
	    cin>>a>>b;
	    cout<<"Substring:"<<s4.substring(a,b)<<"\n";
	    break;
	   case 4:
	    cout<<"Enter string to check palindrome:";
	    cin>>s5;
	    cout<<"Is palindrome?"<<(s5.isPalindrome()?"true":"false")<<"\n";
	    break;
	   case 5:
	    cout<<"Enter string 1:";
	    cin>>s1;
	    cout<<"Enter string 2:";
	    cin>>s2;
	    s1.concat(s2);
	    cout<<"Concatenated string:"<<s1.getStr()<<"\n";
	    break;
	   case 6:
	    cout<<"Enter total length for left padding:";
	    cin>>c;
	    cout<<"lpad of 'abc':"<<String("abc").lpad(c)<<"\n";
	    break;
	   case 7:
	    cout<<"Enter total length for right padding:";
	    cin>>c;
	    cout<<"rpad of 'abc':"<<String("abc").rpad(c)<<"\n";
	    break;
	   case 8:
	    return 0;
	   default:
	    break;
	  }
	 }
	 return 0;
}


