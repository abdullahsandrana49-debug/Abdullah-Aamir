#include <iostream>
using namespace std;
int main()
{
    char alphabet;
    cout << "Enter an alphabet: ";
    cin >> alphabet;
    switch (alphabet)
    {
        case 'a':
        case 'A':
        case 'e':
        case 'E':
        case 'i':
        case 'I':
        case 'o':
        case 'O':
        case 'u':
        case 'U':
            cout << "The entered alphabet is a vowel." << endl;
            break;
        default:
            cout << "The entered alphabet is not a vowel." << endl;
    }
    return 0;
}