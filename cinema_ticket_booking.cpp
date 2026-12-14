#include <iostream>
using namespace std;
int main()
{
    int age;
    int i;
    double grandtotal=0;
    cout<<"Welcome to the Cinema!" << endl;
    cout<<"1. Action Hero" << endl;
    cout<<"2. Funny Friends" << endl;
    cout<<"3. Space Adventure" << endl;
    cout<<"4. Magic Kingdom" << endl;
    cout<<"5. Horror Night" << endl;
    cout<<"Enter your age: ";
    cin>>age;
    do
    {
        cout<<"Press 1 to exit or any other key to continue: "<<endl;
        cin>>i;
        if (i==1)
        {
            cout<<"Thank you for using our service!" << endl;
        }
        else
        {
            int ch;
            int total=0;
            const char* name="";
            bool eligible=false;
            cout <<"Select the movie you want to watch (1-5): ";
            cin >> ch;
            switch (ch)
            {
                case 1:
                    cout<<"The required age is 18+ and ticket price is RS 800" << endl;
                    if (age >= 18)
                    {
                        cout<<"You are eligible to watch this movie." << endl;
                        name="Action Hero";
                        total+=800;
                        eligible = true;
                    }
                    else
                    {
                        cout<<"You are not eligible to watch this movie." << endl;
                    }
                    break;
                case 2:
                    cout<<"This is for all ages and ticket price is RS 500" << endl;
                    cout<<"You are eligible to watch this movie." << endl;
                    name="Funny Friends";
                    total+=500;
                    eligible = true;
                    break;
                case 3:
                    cout<<"The required age is 13+ and ticket price is RS 700" << endl;
                    if (age >= 13)
                    {
                        cout<<"You are eligible to watch this movie." << endl;
                        name="Space Adventure";
                        total+=700;
                        eligible = true;
                    }
                    else
                    {
                        cout<<"You are not eligible to watch this movie." << endl;
                    }
                    break;
                case 4:
                    cout<<"This is for all ages and ticket price is RS 600" << endl;
                    cout<<"You are eligible to watch this movie." << endl;
                    name="Magic Kingdom";
                    total+=600;
                    eligible = true;
                    break;
                case 5:
                    cout<<"The required age is 18+ and ticket price is RS 900" << endl;
                    if (age >= 18)
                    {
                        cout<<"You are eligible to watch this movie." << endl;
                        name="Horror Night";
                        total+=900;
                        eligible = true;
                    }
                    else
                    {
                        cout<<"You are not eligible to watch this movie." << endl;
                    }
                    break;
                default:
                    cout<<"Invalid choice!" << endl;    
            }
            if (eligible)
            {
                int tickets;
                int price=total;
                cout<<"how many tickets do you want to buy? ";
                cin>>tickets;
                double discount=0;
                if (age<12)
                {
                    discount=20;
                }
                else if (age>=60)
                {
                    discount=15;
                }
                else if (tickets>=5)
                {
                    discount=10;
                }
                total=total*tickets;
                double discountamount=total*discount/100;
                double finalamount=total-discountamount;
                grandtotal=grandtotal+finalamount;
                cout<<"Movie: "<<name<<endl;
                cout<<"Ticket price: RS "<<price<<endl;
                cout<<"Number of tickets: "<<tickets<<endl;
                cout<<"Original total: RS "<<total<<endl;
                cout<<"Discount: "<<discount<<"%"<<endl;
                cout<<"Discount amount: RS "<<discountamount<<endl;
                cout<<"Final amount: RS "<<finalamount<<endl;
            }
        }
    } while (i!=1);
    cout<<"Total amount payable for all bookings: RS "<<grandtotal<<endl;
    cout<<"Enjoy your movie!"<<endl;
    return 0;
}