#include <iostream>
using namespace std;
int main()
{
    int weight;
    float height,bmi;
    cout<<"Enter your weight in kg: ";
    cin>>weight;
    cout<<"Enter your height in meters: ";
    cin>>height;
    bmi=weight/(height*height);
    cout<<"your bmi is: "<<bmi<<endl;
}
