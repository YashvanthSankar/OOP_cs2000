#ifndef DIAMOND_H
#define DIAMOND_H
#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name;
    Person(const string& n):name(n){
        cout<<"Person constructor called for "<<name<<endl;
    }
    void display(){
        cout<<"Person: "<<name<<endl;
    }
};

class Student:virtual public Person{
public:
    int rollNumber;
    Student(const string& n,int roll):Person(n),rollNumber(roll){
        cout<<"Student constructor called for "<<name<<",Roll Number:"<<rollNumber<<endl;
    }
    void study(){
        cout<<name<<" with Roll Number "<<rollNumber<<" is studying."<<endl;
    }
};

class Teacher:virtual public Person{
public:
    string subject;
    Teacher(const string& n,const string& sub):Person(n),subject(sub){
        cout<<"Teacher constructor called for "<<name<<",Subject:"<<subject<<endl;
    }
    void teach(){
        cout<<name<<" is teaching "<<subject<<"."<<endl;
    }
};

class TeachingAssistant:public Student,public Teacher{
public:
    int workHours;
    TeachingAssistant(const string& n,int roll,const string& sub,int hours)
        :Person(n),Student(n,roll),Teacher(n,sub),workHours(hours){
        cout<<"TeachingAssistant constructor called for "<<n<<",Work Hours:"<<workHours<<endl;
    }
    void assist(){
        cout<<name<<" (Roll No:"<<rollNumber<<") is assisting in "<<subject<<" class for "<<workHours<<" hours."<<endl;
    }
};
#endif // DIAMOND_H

