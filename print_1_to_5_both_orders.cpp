#include <iostream>
using namespace std;
int main()
{
    int y=5;
    cout<<"Ascending\tDescending"<<endl;
    cout<<"--------------------------"<<endl;
    for (int i=1;i<=5;i++)
    {
        cout<<i<<"\t\t"<<y-i+1<<endl;
    }
    return 0;
}