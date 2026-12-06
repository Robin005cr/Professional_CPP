/*
* project   : https://github.com/Robin005cr/Professional_CPP
* file name : deduce_1.cpp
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
template <typename T>
T maxFunc(T a, T b)
{
    return a > b ? a : b;
}

int main()
{
    auto a = maxFunc(5, 6);
    cout << typeid(a).name() << endl;  // Deduce as integer
    auto b = maxFunc(5.1, 5.2);
    cout << typeid(b).name() << endl; // Deduce as double

    auto c = maxFunc<float>(5.3, 5.4); // Mentioning explicitly as float will treat
    cout << typeid(c).name() << endl; 
    return 0;
}