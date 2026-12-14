#include <iostream>
using namespace std;
int main()
{
    int n,l;
    cout << "Multiplication table of: ";
    cin >> n;
    cout << "Multiplication Table till ";
    cin >> l;
    for (int i = 1; i <= l; i++) 
    {
        cout << n << " x " << i << " = " << n * i << endl;
    }
    return 0;
}