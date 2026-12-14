#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    string msg= "Abdullah Aamir";
    double value = 123.456789;

    cout << setfill('*') << setw(25) << msg << endl;
    cout << setfill('@') << setw(20) << msg << endl;
    cout << setfill('=') << setw(16) << msg << endl;
    cout << endl << "using setprecision" << endl;
    cout << fixed << setprecision(2);
    cout << "value with 2 decimal places: " << value << endl;
    cout << setprecision(4);
    cout << "value with 4 decimal places: " << value << endl;

    return 0;
}