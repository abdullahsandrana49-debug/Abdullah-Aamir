#include <iostream>
using namespace std;
int main()
{
    int salary, deduction, realsalary;
    cout << "Enter your salary: ";
    cin >> salary;
    if (salary >= 20000)
        deduction = salary * 0.07;
    else if (salary >= 10000 && salary < 20000)
        deduction = salary - 1000;
    else
        deduction = 0;
    realsalary = salary - deduction;
    cout << "Your real salary is: " << realsalary << endl;
    return 0;
}