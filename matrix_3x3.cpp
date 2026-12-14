#include <iostream>
using namespace std;

int main()
{
    int arr[3][3];

    // Input array elements
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << "Enter element: ";
            cin >> arr[i][j];
        }
    }

    // Display array elements
    cout << "\nMatrix:\n";

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << "\t";
        }

        cout << endl;
    }

    return 0;
}