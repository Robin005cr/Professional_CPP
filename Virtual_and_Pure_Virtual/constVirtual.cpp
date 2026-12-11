/*
* project   : https://github.com/Robin005cr/Professional_CPP
* file name : constVirtual.cpp
* author    : Robin CR
* mail id   : robinchovallurraju@gmail.com
* LinkedIn  : https://www.linkedin.com/in/robin-cr/
* portfolio : https://robin005cr.github.io/
*
* Note : If any mistakes, errors, or inconsistencies are found in the code, please feel free to mail me.
* Suggestions for improvements or better methods are always welcome and appreciated.
* I value constructive feedback and aim to continuously improve the quality of the work.
*
*/
// If a base class has a const virtual function, can the derived class override it without const?
// ❌ No.
// The const qualification is part of the function signature for overriding purposes.
#include<iostream>
using namespace std;
class A {
public:
    virtual void fun() const {
        std::cout << "A::fun()\n";
    }
};

class B : public A 
{
public:
    void fun() override   // ❌ Error: does not override A::fun() 
    {
        std::cout << "B::fun()\n";
    }
};
// The correct implementation is:
// class B : public A {
// public:
//     void fun() const override {
//         std::cout << "B::fun()\n";
//     }
// };

int main()
{

    return 0;
}