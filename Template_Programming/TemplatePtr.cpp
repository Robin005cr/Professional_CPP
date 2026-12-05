/*
* project   : https://github.com/Robin005cr/Professional_CPP
* file name : TemplatePtr.cpp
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
#include <iostream>
using namespace std;
template <typename T> T calcFunc(T& val)
{
    val++;
    return val;
}
int main()
{
    int reboot = 20;
    int *rebootCount;
    rebootCount = &reboot;
    
    calcFunc(*rebootCount); 
    //calcFunc(rebootCount);   // without * also the code will compile but it will point to invalid memory
                               // The compiler will deduce it and wont show any errors 
    cout<<*rebootCount;
    

    return 0;
}