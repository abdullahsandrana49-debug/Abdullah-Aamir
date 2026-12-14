#include <iostream>
using namespace std;
int main()
{
    char grade;
    cout << "Enter your grade: ";
    cin >> grade;
    switch (grade)
    {
        case 'a':
        case 'A':
            cout << "your score is 90 or above 90" << endl;
            break;
        case 'b' :
        case 'B' :
            cout << "your score is in between 80 and 89" << endl;
            break;
        case 'c' :
        case 'C' :
            cout << "your score is in between 70 and 79" << endl;
            break;
        case 'd' :
        case 'D' :
            cout << "your score is in between 60 and 69" << endl;
            break;  
        case 'f' :    
        case 'F' :
            cout << "your score is below 60" << endl;
            break;
        default:
            cout << "Invalid input. Please enter a valid grade (A, B, C, D, F)." << endl;

    }
    return 0;
}