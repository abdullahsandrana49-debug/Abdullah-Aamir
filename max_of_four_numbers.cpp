#include <iostream>
using namespace std;
int main()
{
    int num1, num2, num3,num4, maximum;
    cout << "Enter four numbers: ";
    cin >> num1 >> num2 >> num3 >> num4;
    if (num1 > num2 && num1 > num3 && num1 > num4)
        maximum = num1;
    else if (num2 > num1 && num2 > num3 && num2 > num4)
        maximum = num2;
    else if (num3 > num1 && num3 > num2 && num3 > num4)
        maximum = num3;
    else
        maximum = num4;
    cout << "Maximum number is: " << maximum << endl;
    return 0;
}