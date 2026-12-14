#include <iostream>
using namespace std;
int main()
{
    int customer, total = 0;
    cout << "Enter the number of customers: ";
    cin >> customer;
    for (int i = 1; i <= customer; i++)
        {
            char choice;
            int bill=0;
            cout <<"Customers: " << i << endl;
            cout <<"A.apple (Rs 100) "<<endl;
            cout <<"B.book (Rs 500) "<<endl;
            cout <<"P.pen (Rs 50) "<<endl;
            cout <<"Enter your choice: ";
            cin >> choice;
            switch (choice)
            {
                case 'A':case 'a':
                bill= 100;
                break;
                case 'B':case 'b':
                bill= 500;
                break;
                case 'P':case 'p':
                bill= 50;
                break;
                default:
                cout << "Invalid choice!" << endl;
            }
            cout << "Bill for customer: Rs. " << bill << endl;
            total += bill;
        }
    cout << "Total revenue: Rs. " << total << endl;    
    return 0;
}