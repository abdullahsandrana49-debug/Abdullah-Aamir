#include <iostream>
using namespace std;
int main()
{
    int salaries[6] = {0};
    for (int i = 0; i < 6; i++)
    {
        cout << "Enter salary for employee " << i + 1 << ": ";
        cin >> salaries[i];
    }
    for (int i = 0; i < 6; i++)
    {
        cout << "Salary for employee " << i + 1 << ": " << salaries[i] << endl;
    }
    return 0;
}