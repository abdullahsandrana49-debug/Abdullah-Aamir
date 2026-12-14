#include <iostream>
using namespace std;
int main()
{
    int a,b,c,d,sum,product;
    float average;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
    cout << "Enter third number: ";
    cin >> c;
    cout << "Enter fourth number: ";
    cin >> d;
    sum = a + b + c + d;
    average = sum / 4;
    product = a * b * c * d;
    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;
    cout << "Product: " << product << endl;
    return 0;
}