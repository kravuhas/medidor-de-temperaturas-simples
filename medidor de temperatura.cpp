#include <iostream>
#include <cstdlib>

using namespace std;

int main(int nNumberofArgs, char* pszArgs[])
{
    // enter the temperature in celsius
    int celsius;
    cout << "Enter the temperature in celsius: ";
    cin >> celsius;

    // convert celsius into fahrenheit values
    int fahrenheit;
    fahrenheit = celsius * 9/5 + 32;

    // output the result
    cout << "Fahrenheit value is: ";
    cout << fahrenheit << endl;

    // pause (Windows only)
    system("pause");

    return 0;
}