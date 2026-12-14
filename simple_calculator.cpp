#include <iostream>
using namespace std;
int main()
{
    int a, b;
    double answer;
    char ch;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Enter A for addition: " <<endl<< "Enter S for subtraction: " <<endl<< "Enter M for multiplication: " <<endl<< "Enter D for division: " <<endl;
    cin >> ch;
    switch (ch)
    {
        case 'A':
            answer = a + b;
            cout << "The sum is: " << answer << endl;
            break;
        case 'S':
            answer = a - b;
            cout << "The difference is: " << answer << endl;
            break;
        case 'M':
            answer = a * b;
            cout << "The product is: " << answer << endl;
            break;
        case 'D':
            if (b != 0)
            {
                answer = a / b;
                cout << "The quotient is: " << answer << endl;
            }
            else
                cout << "Division by zero is not allowed." << endl;
            break;
        default:
            cout << "Invalid input. Please enter a valid operation (A, S, M, D)." << endl;
    }
    return 0;
}