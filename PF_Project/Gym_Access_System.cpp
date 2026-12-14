#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>

using namespace std;

//maximum number of records each array can hold
const int MaxMembers = 50;
const int MaxAdmins = 5;
const int MaxMemberships = 10;

//number of records in use in each array (unused slots hold empty strings)
int MemberCount, AdminCount, MembershipCount;

//Membership[i] = {plan name, plan price}
//Admin[i]      = {username, password}
//Member[i]     = {username, password, plan name, plan price, days remaining}
string Membership[MaxMemberships][2], Admin[MaxAdmins][2], Member[MaxMembers][5];

//loads the three data files into the arrays, returns true if a file is missing
//in each file a record is one value per line, followed by a blank line
bool ReadFiles()
{
    string Temp;
    ifstream MemberIn("Members.txt"), AdminIn("Admins.txt"), MembershipIn("Memberships.txt");
    //stop the program if any data file is missing
    if(!MemberIn.is_open() || !AdminIn.is_open() || !MembershipIn.is_open())
    {
        cout<<"\nSome of the data files are NOT FOUND\nProgram Terminated\n";
        return true;
    }
    //read the members (5 values each)
    for(int i=0; i<MaxMembers; i++)
    {
        for(int j=0; j<5; j++)
        {
            //skip blank lines until a real value is found (stops at the end of the file)
            do
            {
                getline(MemberIn, Temp);
            }while(Temp=="" && MemberIn);
            Member[i][j] = Temp;
        }
    }
    //read the admins (2 values each)
    for(int i=0; i<MaxAdmins; i++)
    {
        for(int j=0; j<2; j++)
        {
            do
            {
                getline(AdminIn, Temp);
            }while(Temp=="" && AdminIn);
            Admin[i][j] = Temp;
        }
    }
    //read the membership plans (2 values each)
    for(int i=0; i<MaxMemberships; i++)
    {
        for(int j=0; j<2; j++)
        {
            do
            {
                getline(MembershipIn, Temp);
            }while(Temp=="" && MembershipIn);
            Membership[i][j] = Temp;
        }
    }
    return false;
}

//saves all three arrays to their files, called after every change
//every slot is written, so unused slots become blank records
void UpdateFiles()
{
    ofstream MemberOut("Members.txt"), AdminOut("Admins.txt"), MembershipOut("Memberships.txt");
    for(int i=0; i<MaxMembers; i++)
    {
        for(int j=0; j<5; j++)
        {
            MemberOut<<Member[i][j]<<endl;
        }
        MemberOut<<endl;
    }
    for(int i=0; i<MaxAdmins; i++)
    {
        for(int j=0; j<2; j++)
        {
            AdminOut<<Admin[i][j]<<endl;
        }
        AdminOut<<endl;
    }
    for(int i=0; i<MaxMemberships; i++)
    {
        for(int j=0; j<2; j++)
        {
            MembershipOut<<Membership[i][j]<<endl;
        }
        MembershipOut<<endl;
    }
}

//counts the used records in each array by stopping at the first empty name
//called once after ReadFiles so the counts match the files
void Counter()
{
    MemberCount=AdminCount=MembershipCount=0;
    for(int i=0; i<MaxMembers; i++)
    {
        if(Member[i][0]!="")
        {
            MemberCount++;
        }
        else
        {
            break;
        }
    }
    for(int i=0; i<MaxAdmins; i++)
    {
        if(Admin[i][0]!="")
        {
            AdminCount++;
        }
        else
        {
            break;
        }
    }
    for(int i=0; i<MaxMemberships; i++)
    {
        if(Membership[i][0]!="")
        {
            MembershipCount++;
        }
        else
        {
            break;
        }
    }
}

//returns true if the text is not empty and contains only digits
bool Is_Number(string Text)
{
    int Length = Text.length();
    if(Length==0)
    {
        return false;
    }
    for(int i=0; i<Length; i++)
    {
        if(Text[i]<'0' || Text[i]>'9')
        {
            return false;
        }
    }
    return true;
}

//admin menu to view, add, delete and change members
int Member_Management()
{
    int Choice, Back, MembershipChoice, ChangeDaysChoice;
    string MemberName, MemberPassword, MemberDays;
    bool Found;
    do
    {
        cout<<"\n"<<setw(10)<<setfill('-')<<""<<" MEMBER MANAGEMENT "<<setw(10)<<setfill('-')<<""<<endl;
        cout<<"1. View Members Details\n2. Add Member\n3. Delete Member\n4. Change Member's Membership\n5. Change Member's Remaining Days\n6. Back to Main Menu\nEnter Your Choice: ";
        cin>>Choice;
        switch(Choice)
        {
            //view all members
            case 1:
                cout<<"\n"<<setw(10)<<setfill('-')<<""<<" MEMBERS DETAILS "<<setw(10)<<setfill('-')<<""<<endl;
                cout<<"Member Name\tMember Password\tMembership Type\tMembership Price\tDays Remaining"<<endl;
                for(int i=0; i<MemberCount; i++)
                {
                    cout<<Member[i][0]<<"\t\t"<<Member[i][1]<<"\t\t"<<Member[i][2]<<"\t\t"<<Member[i][3]<<"\t\t"<<Member[i][4]<<endl;
                }
                cout<<"Total Members: "<<MemberCount<<endl;
                //stay on this screen until the admin goes back
                do
                {
                    cout<<"\n1. Back to Menu\nEnter Your Choice: ";
                    cin>>Back;
                    switch(Back)
                    {
                        case 1:
                            break;
                        default:
                            cout<<"\nInvalid Choice\nTry Again:\n";
                    }
                }while(Back!=1);
                break;
            //add a member
            case 2:
                Found = false;
                //cannot add if the member list is full
                if(MemberCount>=MaxMembers)
                {
                    cout<<"\nMember Limit Reached\n";
                    break;
                }
                cout<<"\nEnter Member Name: ";
                cin>>MemberName;
                //the username must not already belong to a member or an admin
                for(int i=0; i<MemberCount&&!Found; i++)
                {
                    if(Member[i][0]==MemberName)
                    {
                        cout<<"\nMember Already Exists\n";
                        Found = true;
                    }
                }
                for(int i=0; i<AdminCount&&!Found; i++)
                {
                    if(Admin[i][0]==MemberName)
                    {
                        cout<<"\nAn Admin with this username already exists\n";
                        Found = true;
                    }
                }
                //username is free, so ask for the rest of the details
                if(!Found)
                {
                    cout<<"Enter Member Password: ";
                    cin>>MemberPassword;
                    //show the plans and let the admin pick one
                    cout<<"\nSelect Membership Plan:\n";
                    for(int i=0; i<MembershipCount; i++)
                    {
                        cout<<i+1<<". "<<Membership[i][0]<<"\t"<<Membership[i][1]<<endl;
                    }
                    do
                    {
                        cout<<"Enter Your Choice: ";
                        cin>>MembershipChoice;
                        if(MembershipChoice<1 || MembershipChoice>MembershipCount)
                        {
                            cout<<"\nInvalid Choice\nTry Again:\n";
                        }
                    }while(MembershipChoice<1 || MembershipChoice>MembershipCount);

                    //store the new member in the first free slot (new members start with 30 days)
                    Member[MemberCount][0] = MemberName;
                    Member[MemberCount][1] = MemberPassword;
                    Member[MemberCount][2] = Membership[MembershipChoice-1][0];
                    Member[MemberCount][3] = Membership[MembershipChoice-1][1];
                    Member[MemberCount][4] = "30";
                    cout<<"\nMember Added Successfully\n";
                    UpdateFiles();
                    MemberCount++;
                }
                break;
            //delete a member
            case 3:
                cout<<"\nEnter Member Name to Delete: ";
                cin>>MemberName;
                    Found = false;
                    //search for the member
                    for(int i=0; i<MemberCount; i++)
                    {
                        if(Member[i][0]==MemberName)
                        {
                            //copy the last member into this slot and clear the last slot, so the array has no gaps
                            for(int j=0; j<5; j++)
                            {
                                Member[i][j] = Member[MemberCount-1][j];
                                Member[MemberCount-1][j] = "";
                            }
                            cout<<"\nMember Deleted Successfully\n";
                            UpdateFiles();
                            MemberCount--;
                            Found = true;
                            break;
                        }
                    }
                    if(!Found)
                    {
                        cout<<"\nMember Not Found\n";
                    }
                break;
            //change the plan of a member
            case 4:
                cout<<"\nEnter Member Name to Change Membership: ";
                cin>>MemberName;
                //show the plans and let the admin pick the new one
                cout<<"\nSelect New Membership Plan:\n";
                for(int i=0; i<MembershipCount; i++)
                {
                    cout<<i+1<<". "<<Membership[i][0]<<"\t"<<Membership[i][1]<<endl;
                }
                do
                {
                    cout<<"Enter Your Choice: ";
                    cin>>MembershipChoice;
                    if(MembershipChoice<1 || MembershipChoice>MembershipCount)
                    {
                        cout<<"\nInvalid Choice\nTry Again:\n";
                    }
                }while(MembershipChoice<1 || MembershipChoice>MembershipCount);
                {
                    Found = false;
                    //find the member and give them the new plan and its price
                    for(int i=0; i<MemberCount; i++)
                    {
                        if(Member[i][0]==MemberName)
                        {
                            Member[i][2] = Membership[MembershipChoice-1][0];
                            Member[i][3] = Membership[MembershipChoice-1][1];
                            cout<<"\nMembership Changed Successfully\n";
                            UpdateFiles();
                            Found = true;
                            break;
                        }
                    }
                    if(!Found)
                    {
                        cout<<"\nMember Not Found\n";
                    }
                }
                break;
            //change remaining days
            case 5:
                cout<<"\n1. Change Days of a Specific Member\n2. Remove 1 day from All Members\n3. Back to Menu\nEnter Your Choice: ";
                cin>>ChangeDaysChoice;
                switch (ChangeDaysChoice)
                {
                //set the days of one member
                case 1:
                    cout<<"\nEnter Member Name to Change Remaining Days: ";
                    cin>>MemberName;
                    Found = false;
                    for(int i=0; i<MemberCount; i++)
                    {
                        if(Member[i][0]==MemberName)
                        {
                            //ask until the days are a valid number
                            do
                            {
                                cout<<"Enter New Remaining Days: ";
                                cin>>MemberDays;
                                if(!Is_Number(MemberDays))
                                {
                                    cout<<"\nInvalid Price\nEnter numbers only\n";
                                }
                            } while (!Is_Number(MemberDays));
                            Member[i][4] = MemberDays;
                            cout<<"\nRemaining Days Changed Successfully\n";
                            UpdateFiles();
                            Found = true;
                            break;
                        }
                    }
                    if(!Found)
                    {
                        cout<<"\nMember Not Found\n";
                    }
                    break;
                //remove one day from every member who still has days left
                case 2:
                    for(int i=0; i<MemberCount; i++)
                    {
                        if(stoi(Member[i][4]) > 0)
                        {
                            Member[i][4] = to_string(stoi(Member[i][4])-1);
                        }
                    }
                    cout<<"\n1 Day Removed from All Members\n";
                    UpdateFiles();
                    break;
                case 3:
                    cout<<"\nReturning Back to Menu\n";
                    break;
                default:
                    cout<<"\nInvalid Choice\n";
                }
                break;
            case 6:
                cout<<"\nReturning to Main Menu\n";
                break;
            default:
                cout<<"\nInvalid Choice\nTry Again:\n";
        }
    }while(Choice!=6);
    return 0;
}

//admin menu to view, add, delete and change membership plans
int Membership_Management()
{
    int Choice, Back;
    bool Found, Member_Found;
    string MembershipPlan, MembershipPrice;
    do
    {
        cout<<"\n"<<setw(10)<<setfill('-')<<""<<" MEMBERSHIP MANAGEMENT "<<setw(10)<<setfill('-')<<""<<endl;
        cout<<"1. View Membership Plans\n2. Add Membership Plan\n3. Delete Membership Plan\n4. Change Membership Price\n5. Back to Main Menu\nEnter Your Choice: ";
        cin>>Choice;
        switch(Choice)
        {
            //view the plans with the number of members on each plan
            case 1:
                cout<<"\n"<<setw(10)<<setfill('-')<<""<<" MEMBERSHIP PLANS "<<setw(10)<<setfill('-')<<""<<endl;
                cout<<"Membership Type\tMembership Price\tMembers\n";
                for(int i=0; i<MembershipCount; i++)
                {
                    //count the members who are on this plan
                    int Count = 0;
                    for(int j=0; j<MemberCount; j++)
                    {
                        if(Member[j][2]==Membership[i][0])
                        {
                            Count++;
                        }
                    }
                    cout<<Membership[i][0]<<"\t\t"<<Membership[i][1]<<"\t\t"<<Count<<endl;
                }
                cout<<"Total Membership Plans: "<<MembershipCount<<endl;
                do
                {
                    cout<<"\n1. Back to Menu\nEnter Your Choice: ";
                    cin>>Back;
                    switch(Back)
                    {
                        case 1:
                            break;
                        default:
                            cout<<"\nInvalid Choice\nTry Again:\n";
                    }
                }while(Back!=1);
                break;
            //add a plan
            case 2:
                Found = false;
                //cannot add if the plan list is full
                if(MembershipCount>=MaxMemberships)
                {
                    cout<<"\nMembership Plan Limit Reached\n";
                    break;
                }
                cout<<"\nEnter Membership Plan Name: ";
                cin>>MembershipPlan;
                //plan names must be unique
                for(int i=0; i<MembershipCount&&!Found; i++)
                {
                    if(Membership[i][0]==MembershipPlan)
                    {
                        cout<<"\nMembership Plan Already Exists\n";
                        Found = true;
                    }
                }
                if(!Found)
                {
                    //ask until the price is a valid number
                    do
                    {
                        cout<<"\nEnter Membership Price: ";
                        cin>>MembershipPrice;
                        if(!Is_Number(MembershipPrice))
                        {
                            cout<<"\nInvalid Price\nEnter numbers only\n";
                        }
                    }while(!Is_Number(MembershipPrice));
                    Membership[MembershipCount][0] = MembershipPlan;
                    Membership[MembershipCount][1] = MembershipPrice;
                    MembershipCount++;
                    cout<<"\nMembership Plan Added Successfully\n";
                    UpdateFiles();
                }
                break;
            //delete a plan, only if no member is using it
            case 3:
                Found = false;
                Member_Found = false;
                int Membership_Index;
                cout<<"\nEnter Membership Plan Name to Delete: ";
                cin>>MembershipPlan;
                //find the plan and check if any member is using it
                for(int i=0; i<MembershipCount; i++)
                {
                    if(Membership[i][0]==MembershipPlan)
                    {
                        Found = true;
                        Membership_Index = i;
                        for(int j=0; j<MemberCount; j++)
                        {
                            if(Member[j][2]==MembershipPlan)
                            {
                                cout<<"\nCannot Delete Membership Plan\nSome Members have this Membership Plan\n";
                                Member_Found = true;
                                break;
                            }
                        }
                    }
                }
                //delete the plan the same way as a member (the last plan fills the gap)
                if(Found && !Member_Found)
                {
                    for(int j=0; j<2; j++)
                    {
                        Membership[Membership_Index][j] = Membership[MembershipCount-1][j];
                        Membership[MembershipCount-1][j] = "";
                    }
                    MembershipCount--;
                    cout<<"\nMembership Plan Deleted Successfully\n";
                    UpdateFiles();
                }
                if(!Found)
                {
                    cout<<"\nMembership Plan Not Found\n";
                }
                break;
            //change the price of a plan
            case 4:
                cout<<"\nEnter Membership Plan Name to Change Price: ";
                cin>>MembershipPlan;
                Member_Found = false;
                Found = false;
                for(int i=0; i<MembershipCount&&!Found; i++)
                {
                    if(Membership[i][0]==MembershipPlan)
                    {
                        //ask until the price is a valid number
                        do
                        {
                            cout<<"\nEnter New Membership Price: ";
                            cin>>MembershipPrice;
                            if(!Is_Number(MembershipPrice))
                            {
                                cout<<"\nInvalid Price\nEnter numbers only\n";
                            }
                        } while (!Is_Number(MembershipPrice));

                        //update the plan and the price saved for every member on this plan
                        Membership[i][1] = MembershipPrice;
                        for(int j=0; j<MemberCount; j++)
                        {
                            if(Member[j][2]==MembershipPlan)
                            {
                                Member[j][3] = MembershipPrice;
                            }
                        }
                        cout<<"\nMembership Price Changed Successfully\n";
                        UpdateFiles();
                        Found = true;
                    }
                }
                if(!Found)
                {
                    cout<<"\nMembership Plan Not Found\n";
                }
                break;
            case 5:
                cout<<"\nReturning to Main Menu\n";
                break;
            default:
                cout<<"\nInvalid Choice\nTry Again:\n";
        }
    }while(Choice!=5);
    return 0;
}

//lets the logged in user change their username or password
//returns the current username, so the menu keeps using the right one after a change
string Settings(string User)
{
    int Choice;
    string NewUsername, CurrentPassword, NewPassword, ConfirmPassword;
    bool Found;
    do
    {

        cout<<setw(10)<<setfill('-')<<""<<" SETTINGS "<<setw(10)<<setfill('-')<<""<<endl;
        cout<<"1. Change Username\n2. Change Password\n3. Back to Menu\nEnter Your Choice: ";
        cin>>Choice;
        switch(Choice)
        {
            //change username
            case 1:
                cout<<"\nEnter New Username: ";
                cin>>NewUsername;
                //the new username must not already belong to an admin or a member
                for(int i=0; i<AdminCount; i++)
                {
                    if(Admin[i][0]==NewUsername)
                    {
                        cout<<"\nUsername Already Exists\n";
                        return User;
                    }
                for(int i=0; i<MemberCount; i++)
                {
                    if(Member[i][0]==NewUsername)
                    {
                        cout<<"\nUsername Already Exists\n";
                        return User;
                    }
                }
                }
                //find the user (admins first, then members), check the password and change the username
                for(int i=0; i<AdminCount; i++)
                {
                    if(Admin[i][0]==User)
                    {
                        cout<<"\nEnter Password: ";
                        cin>>CurrentPassword;
                        if(CurrentPassword!=Admin[i][1])
                        {
                            cout<<"\nIncorrect Password\n";
                            return User;
                        }
                        Admin[i][0] = NewUsername;
                        cout<<"\nUsername Changed Successfully\n";
                        UpdateFiles();
                        return NewUsername;
                    }
                }
                for(int i=0; i<MemberCount; i++)
                {
                    if(Member[i][0]==User)
                    {
                        cout<<"\nEnter Password: ";
                        cin>>CurrentPassword;
                        if(CurrentPassword!=Member[i][1])
                        {
                            cout<<"\nIncorrect Password\n";
                            return User;
                        }
                        Member[i][0] = NewUsername;
                        cout<<"\nUsername Changed Successfully\n";
                        UpdateFiles();
                        return NewUsername;
                    }
                }
                break;
            //change password
            case 2:
                Found = false;
                cout<<"\nEnter Current Password: ";
                cin>>CurrentPassword;
                //find the user (admins first, then members) and check the current password
                for(int i=0; i<AdminCount&&!Found; i++)
                {
                    if(Admin[i][0]==User && Admin[i][1]==CurrentPassword)
                    {
                    //ask for the new password until both entries match
                    do
                    {
                            Found = true;
                            cout<<"Enter New Password: ";
                            cin>>NewPassword;
                            cout<<"Confirm New Password: ";
                            cin>>ConfirmPassword;
                            if(NewPassword==ConfirmPassword)
                            {
                                Admin[i][1] = NewPassword;
                                cout<<"\nPassword changed Successfully\n";
                                UpdateFiles();
                                break;
                            }
                            else
                            {
                                cout<<"\nConfirmation Password doesn't match\nTry Again!\n\n";
                            }
                        }while(Found);
                    }
                }
                for(int i=0; i<MemberCount&&!Found; i++)
                {
                    if(Member[i][0]==User && Member[i][1]==CurrentPassword)
                    {
                    do
                    {
                            Found = true;
                            cout<<"Enter New Password: ";
                            cin>>NewPassword;
                            cout<<"Confirm New Password: ";
                            cin>>ConfirmPassword;
                            if(NewPassword==ConfirmPassword)
                            {
                                Member[i][1] = NewPassword;
                                cout<<"\nPassword changed Successfully\n";
                                UpdateFiles();
                                break;
                            }
                            else
                            {
                                cout<<"\nConfirmation Password doesn't match\nTry Again!\n\n";
                            }
                        }while(Found);
                    }
                }
                //no user matched, so the current password was wrong
                if(!Found)
                {
                    cout<<"\nPassword Incorrect\n";
                }
                break;
            case 3:
                cout<<"\nReturning to Menu\n";
                break;
            default:
                cout<<"\nInvalid Choice\nTry Again:\n";
        }
    }while(Choice!=3);
    return User;
}

//admin menu, returns when the admin logs out
int Admin_Login(string User)
{
    int Choice;
    do
    {
        cout<<"\n\n"<<setw(10)<<setfill('-')<<""<<" ADMIN MENU "<<setw(10)<<setfill('-')<<""<<endl;
        cout<<"1. Member Management\n2. Membership Management\n3. Settings\n4. Logout\nEnter Your Choice: ";
        cin>>Choice;
        switch (Choice)
        {
            case 1:
                Member_Management();
                break;
            case 2:
                Membership_Management();
                break;
            case 3:
                //Settings returns the new username if it was changed
                User = Settings(User);
                break;
            case 4:
                cout<<"\nLogout Successful\n";
                break;
            default:
                cout<<"\nInvalid Choice\nTry Again:\n";
        }
    }while(Choice!=4);
    return 0;
}

//member menu, returns when the member logs out
int Member_Login(string User)
{
    int Choice, MemberIndex;
    cout<<"\n\n"<<setw(10)<<setfill('-')<<""<<" MEMBER MENU "<<setw(10)<<setfill('-')<<""<<endl;
    do
    {
        cout<<"1. Membership Information\n2. Settings\n3. Logout\nEnter Your Choice: ";
        cin>>Choice;
        switch (Choice)
        {
            case 1:
                cout<<setw(10)<<setfill('-')<<""<<" MEMBER INFORMATION "<<setw(10)<<setfill('-')<<""<<endl;
                //find the logged in member in the array
                for(int i=0; i<MemberCount; i++)
                {
                    if(User==Member[i][0])
                    {
                        MemberIndex = i;
                        break;
                    }
                }
                cout<<"Username:\t"<<Member[MemberIndex][0]<<"\nMembership Plan:\t"<<Member[MemberIndex][2]<<"\nMembership Price:\t"<<Member[MemberIndex][3]<<"\nDays Remaining:\t"<<Member[MemberIndex][4];
                {
                    int Back;
                    //stay on this screen until the member goes back
                    do
                    {
                        cout<<"\n1. Back to Menu\nEnter Your Choice: ";
                        cin>>Back;
                        switch(Back)
                        {
                            case 1:
                                break;
                            default:
                                cout<<"\nInvalid Choice\nTry Again:\n";
                        }
                    }while(Back!=1);
                }
                break;
            case 2:
                User = Settings(User);
                break;
            case 3:
                cout<<"\nLogout Successful\n";
                break;
            default:
                cout<<"\nInvalid Choice\nTry Again:\n";
        }
    }while(Choice!=3);
    return 0;
}

//checks the username and password, then opens the admin or member menu
//after logout the function returns to the start menu
int Login()
{
    string UserName,Pass;
    cout<<"\n"<<setw(10)<<setfill('-')<<""<<" LOGIN "<<setw(10)<<setfill('-')<<""<<endl;
    cout<<"Enter Username: ";
    cin>>UserName;
    cout<<"Enter Password: ";
    cin>>Pass;
    //check the admins first, then the members
    for(int i=0; i<AdminCount; i++)
    {
        if(UserName==Admin[i][0] && Pass==Admin[i][1])
        {
            cout<<"\nLogin Successful\n";
            Admin_Login(UserName);
            return 0;
        }
    }
    for(int i=0; i<MemberCount; i++)
    {
        if(UserName==Member[i][0] && Pass==Member[i][1])
        {
            cout<<"\nLogin Successful\n";
            Member_Login(UserName);
            return 0;
        }
    }
        //no admin or member matched
        cout<<"\nInvalid Username or Password\nTry Again:\n";
    return 0;
}

//creates a new member account (an admin account cannot be created here)
int Sign_up()
{
    int MembershipChoice;
    string MemberName, Password, ConfirmPassword;
    bool Found = false;
    //cannot sign up if the member list is full
    if(MemberCount>=MaxMembers)
    {
        cout<<"\nMember Limit Reached\n";
        return 0;
    }
    cout<<"\nEnter Username: ";
    cin>>MemberName;
    //the username must not already belong to a member or an admin
    for(int i=0; i<MemberCount&&!Found; i++)
    {
        if(Member[i][0]==MemberName)
        {
            cout<<"\nMember With this username already exists\n";
            Found = true;
        }
    }
    for(int i=0; i<AdminCount&&!Found; i++)
    {
        if(Admin[i][0]==MemberName)
        {
            cout<<"\nAn Admin with this username already exists\n";
            Found = true;
        }
    }

    if(!Found)
    {
        //ask for the password twice until both entries match
        do
        {
            cout<<"Enter Password: ";
            cin>>Password;
            cout<<"Confirm Password: ";
            cin>>ConfirmPassword;
            if(Password!=ConfirmPassword)
            {
                cout<<"\nPassword doesnt match\nTry Again!";
            }
        }while(Password!=ConfirmPassword);
        //show the plans and let the user pick one
        cout<<"\nSelect Membership Plan:\n";
        for(int i=0; i<MembershipCount; i++)
        {
            cout<<i+1<<". "<<Membership[i][0]<<"\t"<<Membership[i][1]<<endl;
        }
        do
        {
            cout<<"Enter Your Choice: ";
            cin>>MembershipChoice;
            if(MembershipChoice<1 || MembershipChoice>MembershipCount)
            {
                cout<<"\nInvalid Choice\nTry Again:\n";
            }
        }while(MembershipChoice<1 || MembershipChoice>MembershipCount);

        //store the new member in the first free slot (new members start with 30 days)
        Member[MemberCount][0] = MemberName;
        Member[MemberCount][1] = Password;
        Member[MemberCount][2] = Membership[MembershipChoice-1][0];
        Member[MemberCount][3] = Membership[MembershipChoice-1][1];
        Member[MemberCount][4] = "30";
        cout<<"\nAccount Created Successfully\n";
        UpdateFiles();
        MemberCount++;
    }
    return 0;
}

int main()
{
    int Choice;
    //load the data from the files, stop if a file is missing
    bool FileNotFound = ReadFiles();
    if(FileNotFound)
    {
        return 0;
    }
    //count the records that were loaded
    Counter();
    //start menu, shown again after every logout until the user chooses Exit
    do
    {
        cout<<setw(10)<<setfill('-')<<""<<" GYM ACCESS SYSTEM "<<setw(10)<<setfill('-')<<""<<endl;
        cout<<"\n1. Login\n2. Sign up\n3. Exit\nEnter Your Choice: ";
        cin>>Choice;
        switch (Choice)
        {
        case 1:
            Login();
            break;
        case 2:
            Sign_up();
            break;
        case 3:
            cout<<"\nGoodbye!\n";
            break;
        default:
            cout<<"\nInvalid Choice\nTry Again:\n";
        }
    }while(Choice!=3);
    return 0;
}