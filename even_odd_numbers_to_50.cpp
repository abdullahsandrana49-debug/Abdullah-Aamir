#include <iostream>
using namespace std;
int main()
{
    cout<<"Even Numbers\t\tOdd Numbers:"<<endl;
    cout<<"------------------------------------"<<endl;
    for (int i=2;i<=50;i+=2)
    {
        cout<<i<<"\t\t\t"<<i-1<<endl ;      
    }
    return 0;
}