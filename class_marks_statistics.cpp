#include <iostream>
using namespace std;
int main()
{
    int marks[10] = {0};
    int sum = 0;
    float average = 0;
    int max=0;
    int min=100000;
    for (int i = 0; i < 10; i++)
    {
        cout << "Enter the marks of student " << i + 1 << ": ";
        cin >> marks[i];
        sum += marks[i];
        if (marks[i] > max)
        {
            max = marks[i];
        }
        if (marks[i] < min)
        {
            min = marks[i];
        }
    }
    average = sum / 10;
    for (int i = 0; i < 10; i++)
    {
        cout << "Marks of student " << i + 1 << ": " << marks[i] << endl;
    }
    cout << "Total marks of the class: " << sum << endl;
    cout << "Average marks of the class: " << average << endl;
    cout << "Maximum marks of the class: " << max << endl;
    cout << "Minimum marks of the class: " << min << endl;
}