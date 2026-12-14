#include <iostream>
using namespace std;

int main()
{
    int phone_number,sap_id,chemisry_marks,maths_marks,physics_marks,english_marks,urdu_marks,obtained_marks,total_marks,percentage;
    string name,section;
    cout<<"Enter your name: ";
    cin>>name;
    cout<<"Enter your phone number: ";
    cin>>phone_number;
    cout<<"Enter your sap id: ";
    cin>>sap_id;
    cout<<"Enter your section: ";
    cin>>section;
    cout<<"Enter your chemistry marks: ";
    cin>>chemisry_marks;
    cout<<"Enter your maths marks: ";
    cin>>maths_marks;
    cout<<"Enter your physics marks: ";
    cin>>physics_marks;
    cout<<"Enter your english marks: ";
    cin>>english_marks;
    cout<<"Enter your urdu marks: ";
    cin>>urdu_marks;
    obtained_marks = chemisry_marks + maths_marks + physics_marks + english_marks + urdu_marks;
    total_marks = 500;
    percentage = (obtained_marks * 100) / total_marks;
    cout<<"----------Student Result Card----------"<<endl;
    cout<<"Name: "<<name<<endl;
    cout<<"Phone Number: "<<phone_number<<endl;
    cout<<"Sap ID: "<<sap_id<<endl;
    cout<<"Section: "<<section<<endl;
    cout<<"Chemistry Marks: "<<chemisry_marks<<endl;
    cout<<"Maths Marks: "<<maths_marks<<endl;
    cout<<"Physics Marks: "<<physics_marks<<endl;
    cout<<"English Marks: "<<english_marks<<endl;
    cout<<"Urdu Marks: "<<urdu_marks<<endl;
    cout<<"Obtained Marks: "<<obtained_marks<<endl;
    cout<<"Total Marks: "<<total_marks<<endl;
    cout<<"Percentage: "<<percentage<<"%"<<endl;
    return 0;
}