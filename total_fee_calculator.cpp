#include <iostream>
using namespace std;
int main()
{
    int students;
    float fee;
    cout << "Enter number of students: ";
    cin >> students;
    cout << "Enter fee per student: ";
    cin >> fee;
    float totalFee = students * fee;
    cout << "Total fee collected is: " << totalFee << endl;
    return 0;
}
