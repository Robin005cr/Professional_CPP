/*
 * project   : https://github.com/Robin005cr/Professional_CPP
 * file name : delimiter.cpp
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
#include <sstream>
using namespace std;
int main()
{
    string s = "apple,banana,orange,mango";

    stringstream ss(s);

    string word;

    while (getline(ss, word, ','))
    {
        cout << word << endl;
    }

    return 0;
}