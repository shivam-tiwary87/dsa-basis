#include <iostream>
using namespace std;
#include <cmath>
class simplecalculator
{

protected:
    int a, b;

public:
    void setdata()
    {
        cout << "enter the value of a ";
        cin >> a;
        cout << "enter the value of b";
        cin >> b;
    }

public:
    void performoperation()
    {
        cout << "the sum of 2 number is " << a + b << endl;
        cout << "the sub of 2 number is " << a - b << endl;
        cout << "the mul of 2 number is " << a * b << endl;
        cout << "the div of 2 number is " << a / b << endl;
    }
};
class scientificcalculator
{

protected:
    int a, b;

public:
    void setdata()
    {
        cout << "enter the value of a ";
        cin >> a;
        cout << "enter the value of b";
        cin >> b;
    }

public:
    void performoperation()
    {
        cout << "the value of cos(a) is " << cos(a) << endl;
        cout << "the value of sin(a) is " << sin(a) << endl;
        cout << "the value of tan(b) is " << tan(b) << endl;
        cout << "the value of tan(a) is " << tan(a) << endl;
    }
};