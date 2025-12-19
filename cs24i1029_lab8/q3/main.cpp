#include "test.h"
#include<iostream>
using namespace std;
int main() {
    cout<<"Multilevel Inheritance"<<endl;
    Son son;
    son.grandfatherInfo();//Grandfather
    son.fatherInfo();//Father
    son.sonInfo();//Son

    cout<<"\nHierarchical Inheritance"<<endl;
    Uncle uncle;
    uncle.grandfatherInfo();//Grandfather
    uncle.uncleInfo();//Uncle

    cout<<"\nMultiple Inheritance"<<endl;
    Daughter daughter;
    daughter.fatherInfo();//Father
    daughter.motherInfo();//Mother
    daughter.daughterInfo();

    cout<<"\nHybrid Inheritance"<<endl;
    Child child;
    // Ambiguity due to multiple inheritance of grandfatherInfo and fatherInfo
    // So specify which base class explicitly
    child.Son::grandfatherInfo();
    child.Son::fatherInfo();
    child.sonInfo();
    child.Daughter::motherInfo();
    child.Daughter::fatherInfo();
    child.daughterInfo();
    child.childInfo();
    return 0;
}

