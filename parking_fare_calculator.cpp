#include <iostream>
using namespace std;
int main()
{
    int hours, total_fare;
    char ch;
    cout <<"Press C for car-Rs 100 per hour"<<endl<<"Press B for Bike-Rs 50 per hour"<<endl<<"Press R for Rickshaw-Rs 70 per hour"<<endl;
    cin >> ch;
    cout << "Enter the number of hours: ";
    cin >> hours;
    switch (ch)
    {
        case 'C':
            total_fare = hours * 100;
            cout << "Total fare for car is: Rs " << total_fare << endl;
            break;
        case 'B':
            total_fare = hours * 50;
            cout << "Total fare for bike is: Rs " << total_fare << endl;
            break;
        case 'R':
            total_fare = hours * 70;
            cout << "Total fare for rickshaw is: Rs " << total_fare << endl;
            break;
        default:
            cout << "Invalid input. Please enter a valid vehicle type (C, B, R)." << endl;
    }
    return 0;
}