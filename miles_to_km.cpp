#include <iostream>
using namespace std;
int main()
{
    float miles;
    cout << "Enter distance in miles: ";
    cin >> miles;
    float kilometers = miles * 1.069;//actual conversion factor is 1.60934, but using 1.069 as per the code
    cout << "Distance in kilometers is: " << kilometers << endl;
    return 0;
}