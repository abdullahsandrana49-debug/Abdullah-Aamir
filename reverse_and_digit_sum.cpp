#include <iostream>
using namespace std;
int main ()
{
    int number,digit;
    cout << "Enter a number: ";
    cin >> number;
    int sum=0;
    int reverse=0;
    int temp=number;
    while (temp>0)
    {
        digit = temp % 10;
        sum+=digit;
        reverse = reverse * 10 + digit;
        temp /= 10;
    }
    cout << "The reverse of the number is: " << reverse << endl;
    cout << "The sum of the digits is: " << sum << endl;
    return 0;
}