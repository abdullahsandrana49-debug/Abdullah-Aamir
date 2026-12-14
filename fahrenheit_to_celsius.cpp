#include <iostream>
using namespace std;
int main()
{
    float C, F;
    cout << "Enter temperature in Farenheit: ";
    cin >> F;
    C = (F - 32) * (5.0/9.0);
    cout << "Temperature in Celsius: " << C << endl;
    return 0;
}