#include <iostream>
using namespace std;
int main()
{
    int salaries[6] = {0};
    cout << "Enter salaries for 6 employees: ";
    cin >> salaries[0] >> salaries[1] >> salaries[2] >> salaries[3] >> salaries[4] >> salaries[5];

    cout << "Salaries for employees are: " << endl;
    cout << "Employee 1: " << salaries[0] << endl;
    cout << "Employee 2: " << salaries[1] << endl;
    cout << "Employee 3: " << salaries[2] << endl;
    cout << "Employee 4: " << salaries[3] << endl;
    cout << "Employee 5: " << salaries[4] << endl;
    cout << "Employee 6: " << salaries[5] << endl;

    return 0;
}