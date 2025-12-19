#include "overload.h"
using namespace std;
MyString::MyString(std::string s){
    str=s;
}

bool MyString::operator==(MyString s2){
    return str==s2.str;
}

MyString MyString::operator+=(MyString s2){
    str+=s2.str;
    return *this;
}

MyString MyString::operator/(int){
    string rev=string(str.rbegin(),str.rend());
    return MyString(rev);
}

MyString MyString::operator++(){
    for(int i=0;i<(int)str.size();i++){
        str[i]++;
    }
    return *this;
}

MyString MyString::operator++(int){
    MyString temp =*this;
    for(int i=0;i<(int)str.size();i++){
        str[i]++;
    }
    return temp;
}
ostream& operator<<(ostream& os,MyString &s){
    os<<s.str;
    return os;
}

