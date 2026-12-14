#include <iostream>
using namespace std;

// Prints the table of 'number' for the first 'total' multiples,
// showing only even multiples (type = 'e') or odd multiples (type = 'o')
void printMultiples(int number, int total, char type)
{
    if (type != 'e' && type != 'E' && type != 'o' && type != 'O')
    {
        cout << "Invalid option! Please enter e (even) or o (odd)." << endl;
        return;
    }

    bool wantEven = (type == 'e' || type == 'E');

    for (int i = 1; i <= total; i++)
    {
        bool isEven = (i % 2 == 0);
        if (isEven == wantEven)
            cout << number << " * " << i << " = " << number * i << endl;
    }
}

int main()
{
    int number, total;
    char type;

    cout << "Number = ";
    cin >> number;
    cout << "Total Multiples = ";
    cin >> total;
    cout << "Multiples Type (e/o) = ";
    cin >> type;

    printMultiples(number, total, type);

    return 0;
}
