#include <iostream>
using namespace std;
int main()
{
    int a,b,c,sum;
    cout << "Enter marks for three subjects: ";
    cin >> a >> b >> c;
    sum = a + b + c;
    cout << "Total marks: " << sum << endl;
    if (sum >= 80)
        cout << "Above average and admission granted." << endl;
    else
        cout << "Below average and admission not granted." << endl;
    return 0;
}