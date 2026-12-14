#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
    if (b==a*a)
        cout << "The second number is the square of the first number." << endl;
    else
        cout << "The second number is not the square of the first number." << endl;
    return 0;
}