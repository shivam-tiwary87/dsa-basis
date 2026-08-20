#include <iostream>
using namespace std;

class ElectricityBill
{
protected:
    string name;
    int units;
    float bill;

public:
    void getInput()
    {
        cout << "Enter customer name: ";
        cin >> name;

        cout << "Enter units consumed: ";
        cin >> units;
    }

    void calculateBill()
    {
        if (units <= 100)
            bill = units * 5;
        else if (units <= 200)
            bill = (100 * 5) + (units - 100) * 7;
        else if (units <= 300)
            bill = (100 * 5) + (100 * 7) + (units - 200) * 10;
        else
            bill = (100 * 5) + (100 * 7) + (100 * 10) + (units - 300) * 12;

        // Add fixed meter charge
        bill += 50;
    }

    void display()
    {
        cout << "\n----- Electricity Bill -----\n";
        cout << "Customer Name : " << name << endl;
        cout << "Units Consumed: " << units << endl;
        cout << "Total Bill    : Rs. " << bill << endl;
    }
};

int main()
{
    ElectricityBill eb;
    eb.getInput();
    eb.calculateBill();
    eb.display();
    return 0;
}