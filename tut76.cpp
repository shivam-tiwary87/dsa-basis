#include <iostream>
using namespace std;

class TemperatureConverter
{
protected:
    float temp;
    int choice;

public:
    void getInput()
    {
        cout << "Enter temperature value: ";
        cin >> temp;

        cout << "Choose conversion:\n";
        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Fahrenheit to Celsius\n";
        cout << "3. Celsius to Kelvin\n";
        cout << "4. Kelvin to Celsius\n";
        cout << "Enter choice: ";
        cin >> choice;
    }

    void convert()
    {
        float result;

        switch (choice)
        {
        case 1:
            result = (temp * 9 / 5) + 32;
            cout << temp << " Celsius = " << result << " Fahrenheit" << endl;
            break;

        case 2:
            result = (temp - 32) * 5 / 9;
            cout << temp << " Fahrenheit = " << result << " Celsius" << endl;
            break;

        case 3:
            result = temp + 273.15;
            cout << temp << " Celsius = " << result << " Kelvin" << endl;
            break;

        case 4:
            result = temp - 273.15;
            cout << temp << " Kelvin = " << result << " Celsius" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }
    }
};

int main()
{
    TemperatureConverter t;
    t.getInput();
    t.convert();
    return 0;
}