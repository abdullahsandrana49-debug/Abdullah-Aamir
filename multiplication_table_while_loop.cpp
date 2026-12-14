#include <iostream>
#include <iomanip>
using namespace std;
int main() 
{
    int i, j, n;
    cout << "Multiplication Table of: ";
    cin >> j;
    cout << "Multiplication Table till: ";
    cin >> i;
    cout << "Where to start: ";
    cin >> n;
    while (n <= i)
        {
            cout << j << " x " << n << " = " << j * n << endl;
            n++;
        }
    return 0;    
}