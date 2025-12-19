#ifndef TEST_H
#define TEST_H
#include <iostream>
using namespace std;
// Grandfather class - base for multilevel and hierarchical inheritance
class Grandfather {
public:
    void grandfatherInfo() {
        cout << "I am the Grandfather." << endl;
    }
};
// Father class - derived from Grandfather (multilevel)
class Father : public Grandfather {
public:
    void fatherInfo() {
        cout << "I am the Father." << endl;
    }
};
// Son class - derived from Father (multilevel)
class Son : public Father {
public:
    void sonInfo() {
        cout << "I am the Son." << endl;
    }
};
// Uncle class - another class to show hierarchical inheritance
class Uncle : public Grandfather {
public:
    void uncleInfo() {
        cout << "I am the Uncle." << endl;
    }
};
// Mother class - separate class for multiple inheritance
class Mother {
public:
    void motherInfo() {
        cout << "I am the Mother." << endl;
    }
};
// Daughter class - multiple inheritance from Father and Mother
class Daughter : public Father, public Mother {
public:
    void daughterInfo() {
        cout << "I am the Daughter." << endl;
    }
};
// Hybrid Inheritance example:
// Child inherits from Son (multilevel) and Daughter (multiple)
class Child : public Son, public Daughter {
public:
    void childInfo() {
        cout << "I am the Child." << endl;
    }
};
#endif
