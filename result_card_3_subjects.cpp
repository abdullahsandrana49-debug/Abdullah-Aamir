#include <iostream>
using namespace std;

int main()
{
    int sap_id,programming_marks,maths_marks,data_structure_marks,obtained_marks,total_marks,percentage;
    string name;
    cout<<"Enter your name: ";
    cin>>name;  
    cout<<"Enter your sap id: ";
    cin>>sap_id;
    cout<<"Enter your programming marks: ";
    cin>>programming_marks;
    cout<<"Enter your maths marks: ";
    cin>>maths_marks;
    cout<<"Enter your data structure marks: ";
    cin>>data_structure_marks;
    obtained_marks = programming_marks + maths_marks + data_structure_marks;
    total_marks = 300;
    percentage = (obtained_marks * 100) / total_marks;
    cout<<"----------Student Result Card----------"<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Sap ID: "<<sap_id<<endl;
    cout<<"Programming Marks: "<<programming_marks<<endl;
    cout<<"Maths Marks: "<<maths_marks<<endl;
    cout<<"Data Structure Marks: "<<data_structure_marks<<endl;
    cout<<"Obtained Marks: "<<obtained_marks<<endl;
    cout<<"Total Marks: "<<total_marks<<endl;
    cout<<"Percentage: "<<percentage<<"%"<<endl;
    return 0;
}