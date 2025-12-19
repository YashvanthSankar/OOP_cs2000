#include "practice.hpp"
#include<bits/stdc++.h>
using namespace std;

Counter::Counter(int value):x(value){};

Counter& Counter::operator++(){
    x++;
    return *this;
}

Counter Counter::operator++(int){
    Counter temp=*this;
    x++;
    return temp;
}

Counter& operator--(Counter& c){
    c.x--;
    return c;
}

Counter operator--(Counter& c, int){
    Counter temp=c;
    c.x--;
    return temp;
}

void Counter::display() const{
    cout<<"x: "<<x<<endl;
}