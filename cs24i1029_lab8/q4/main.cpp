#include "diamond.h"
#include <iostream>
using namespace std;

int main(){
    TeachingAssistant ta("Hari",1039,"OOPS",67);
    // By using virtual class, only one shared copy is maintained by both derived classes of Person
    cout<<"Name: "<<ta.name<<endl;
    cout<<"Roll Number: "<<ta.rollNumber<<endl;
    cout<<"Subject: "<<ta.subject<<endl;
    ta.study();
    ta.teach();
    ta.assist();
    ta.display();
    return 0;
}

