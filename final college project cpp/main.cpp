#include <iostream>
#include<fstream>
#include<algorithm>
using namespace std;

class services
{
    //declared data members
    public:
    string username;
    string phoneNumber;
    int day,month, year;
    string service;
    int custid;

    int bookingno;
    int varbookingno;
    int particularno;

    //declared member functions

    //customer functions
    void displayservices();
    void makebooking();

    void displaydata();

    //admin functions
    void searchfromfile();
    void addtofile();
    void displayfromfile();

    //menu functions
    void customerMenu();
    void adminMenu();
    }obj;

    void services :: displayservices()
    {
        cout<<"Services available:"<<endl;
        cout<<"- 101: Women's salon,spa & laser clinic"<<endl;
        cout<<"- 102: Men's salon & massage"<<endl;
        cout<<"- 103: AC and appliance repair"<<endl;
        cout<<"- 104: Cleaning and pest control"<<endl;
        cout<<"- 105: Electrician, plumber & carpenter"<<endl;
        cout<<"- 106: Painting, waterproofing & wall panels"<<endl<< endl;
    }





    void services :: makebooking()
    {
        cout<<"Enter username"<<endl;
        cin.ignore();
        do {
        getline(cin,username);
        if(username.empty()){
        cout << "Customer name cannot be null. Please enter a valid name." << endl;
        }
        } while (username.empty());

        cout<<"Enter phone number"<<endl;
        //cin.ignore();
        while(true) {
        getline(cin,phoneNumber);
        if (all_of(phoneNumber.begin(), phoneNumber.end(), ::isdigit))
        {
            break;
        }
         else {
            cout << "Invalid input. Please enter digits only for phone number." << endl;
              }
        }
        cout << "Enter the date (day month year):"<<endl ;
        cin >> day >> month >> year;

        do{
        cout<<"Enter the customer ID to book services"<<endl;
        cin>>custid;
        if(custid<=0);{
        cout<<"Customer ID must be positive. Please enter a valid customer id"<<endl;
        }
        }
        while(custid<=0);
        displayservices();

        cout<<"Hey "<< username << " What are you looking for?"<<endl << endl;
        cout<<"Enter your booking no "<< endl;
        cin>>bookingno;

        switch(bookingno)
        {
            case (101):

                   cout<<"Press 1 to book Salon for women"<< endl;
                   cout<<"Press 2 to book Spa for women"<< endl;
                   cout<<"Press 3 to book Hair studio for women"<< endl;
                   cout<<"Press 4 to book Makeup and styling studio"<< endl;
                   cin>>particularno;
                   // Check if the input operation was successful
                   if (cin.fail()) {
                   cout << "Invalid input. Please enter an integer." << endl;
                   cin.clear(); // Clear the error flags
                   cin.ignore(); // Ignore the wrong input
                   }
                   else {
                   switch(particularno)
                   {
                    case 1:
                            service="salonforwomen";
                            cout<<" Service 'Salon for women' successfully booked for "<< username << endl;
                            break;
                    case 2:
                            service ="spa for women ";
                            cout<<" Service 'Spa for women' successfully booked for "<< username << endl;
                            break;
                    case(3):
                            service ="hair studio for women";
                            cout<<" Service 'Hair studio for women' successfully booked for "<< username << endl;
                            break;
                    case(4):
                            service ="makeup and styling studio";
                            cout<<" Service 'makeup and styling studio' successfully booked for "<< username << endl;
                            break;
                    default:
                            cout<<"invalid number";
                            break;

                   } break;

            case (102):
                   cout<<"Press 1 to book Salon for kids & men"<< endl;
                   cout<<"Press 2 to book massage for men"<< endl;
                   cin>>particularno;
                   switch(particularno)
                   {
                    case(1):
                            service ="massage for kids and men";
                            cout<<" Service 'Salon for kids & men' successfully booked for "<< username << endl;
                            break;
                    case(2):
                            service ="massage for men";
                            cout<<" Service 'Massage for men' successfully booked for "<< username << endl;
                            break;
                    default:
                            cout<<"invalid number";
                            break;
                    } break;
            case(103):
                   cout<<"Press 1 to book AC repair and service"<< endl;
                   cout<<"Press 2 to book air purifier repair"<< endl;
                   cin>>particularno;
                   switch(particularno)
                   {
                    case(1):
                            service = "AC repair and service";
                            cout<<" Service 'AC repair and service' successfully booked for "<< username << endl;
                            break;
                    case(2):
                            service= "air purifier repair";
                            cout<<" Service 'Air purifier repair' successfully booked for "<< username << endl;
                            break;
                    default:
                            cout<<"invalid number";
                            break;
                    } break;
            case(104):
                   cout<<"Press 1 to book full home cleaning"<< endl;
                   cout<<"Press 2 to book termite control"<< endl;
                   cin>>particularno;
                   switch(particularno)
                   {
                    case(1):
                            service = "full home cleaning";
                            cout<<" Service 'Full home cleaning' successfully booked for "<< username << endl;
                            break;
                    case(2):
                            service="Termite control";
                            cout<<" Service 'Termite control' successfully booked for "<< username << endl;
                            break;
                    default:
                            cout<<"invalid number";
                    } break;
            case(105):
                   cout<<"Press 1 to book Electrician"<< endl;
                   cout<<"Press 2 to book Plumber"<< endl;
                   cin>>particularno;
                   switch(particularno)
                   {
                    case(1):
                            service = "plumber";
                            cout<<" plumber successfully booked for "<< username << endl;
                            break;
                    case(2):
                            service="electrician";
                            cout<<" electrician successfully booked for "<< username << endl;
                            break;
                    default:
                            cout<<"invalid number";
                    }break;
            case(106):
                   cout<<"Press 1 to book home painting"<< endl;
                   cout<<"Press 2 to book wall panels"<< endl;
                   cin>>particularno;
                   switch(particularno)
                   {
                    case(1):
                            service="home painting";
                            cout<<" Service 'home painting' successfully booked for "<< username << endl;
                            break;
                    case(2):
                            service ="wall panels";
                            cout<<" Service 'wall panels' successfully booked for "<< username << endl;
                            break;
                    default:
                            cout<<"invalid number";
                    } break;
            default:
                    cout<<"invalid number";

}// end of else

}// end of switch

} // end of makebooking

void services :: addtofile()
{
    ofstream inFile;
    inFile.open("services.dat",ios:: app | ios:: binary);
     if (!inFile) {
        cout << "Error opening the file." << endl;
        return;
    }
    else{
    inFile.write((char*)&obj, sizeof(obj));
    cout<<"added!"<<endl;
    inFile.close();
    }
}


void services :: displayfromfile()
{
    ifstream outFile;
    outFile.open("services.dat",ios::app | ios::binary);
        if(outFile.eof())
        cout<<"\nRecord not found";
    else
    {
        outFile.read((char*)&obj,sizeof(obj));
        while(!outFile.eof())
        {
            displaydata();

            outFile.read((char*)&obj,sizeof(obj));
        }
    }
    outFile.close();
    cout<<"-------------------------------"<<endl;

}



void services :: searchfromfile(){
ifstream outFile;
outFile.open("services.dat", ios::binary | ios::app);

    if(outFile.eof())
        cout<<"\nRecord not found";
    else
    {
    //search option menu
    int searchoption;
    cout<<"On what basis do you wanna search bookings?"<< endl;
    cout<<"Enter 1 to search on the basis of DATE"<< endl;
    cout<<"Enter 2 to search on the basis of BOOKING NUMBER"<<endl ;
    cout<<"Enter 3 to search on the basis of CUSTOMER ID"<<endl ;

    do{
    cout<<"Enter your choice"<<endl;
    cin>>searchoption;

    if (cin.fail())
        {
        cout << "Invalid input. Please enter an integer." << endl;
        cin.clear();
        cin.ignore();
        }

        if(searchoption !=1 && searchoption !=2 && searchoption !=3) {
        cout << "Invalid choice. Please enter 1 , 2 or 3." << endl;
        }
    }
    while(searchoption!=1 && searchoption!=2 && searchoption!=3);


    switch(searchoption)
    {
        case 1:{
        int day1, month1, year1;
        cout << "Please enter the DATE on which you want to see the bookings(day month year):"<<endl ;
        cin >> day1 >> month1 >> year1;

        while(outFile.read((char*)&obj,sizeof(obj)))
        {
        if(day==day1 && month==month1 && year==year1)
         {
         displaydata();
         break;
         }
        }
        break;
        }

        case 2:{
        int bookingno1;
        cout<<"Enter the booking number"<<endl;
        cin>>bookingno1;

        while(outFile.read((char*)&obj,sizeof(obj)))
        {
        if(bookingno==bookingno1)
              {
               displaydata();
               break;
              }
              }
              break;
        }
        case 3:{
        int fno;
        cout<<"Enter the customer id"<<endl;
        cin>>fno;

        while(outFile.read((char*)&obj,sizeof(obj)))
        {
        if(custid==fno)
              {
               displaydata();
               break;
              }
              }
              break;
        }
        default:
               cout<< "Invalid choice"<<endl;
    }
    }


outFile.close();
}



void services :: customerMenu(){

int choice;
do {
cout<<endl;
cout<<"MENU"<<endl;
cout<<"Enter 1 to display services"<< endl;
cout<<"Enter 2 to book services"<< endl;
cout<<"Enter 3 to exit"<< endl;

cout<<"Enter your choice "<< endl;
cin>>choice;

        if (cin.fail()) {
            cout << "Invalid input. Please enter an integer." << endl;
            cin.clear();
            cin.ignore();
        } else {

switch (choice){
                 case 1 :
                 obj.displayservices();
                 break;

                 case 2:
                 {
                 obj.makebooking();
                 obj.addtofile();
                 break;
                 }
                 case 3:
                     cout<<"Exiting URBAN COMPANY MANAGEMENT SYSTEM"<< endl;
                     break;

                 default:
                 cout<<"Invalid number"<< endl;

                } //end of switch
        }
    } // end of do
    while(choice!=3);
}


void services :: adminMenu(){
  int admin_choice;
cout<<"Enter 1 to see booked services"<<endl;
cout<<"Enter 2 to search"<<endl;
cin>>admin_choice;

        if (cin.fail()) {
            cout << "Invalid input. Please enter an integer." << endl;
            cin.clear();
            cin.ignore();
        } else {
switch (admin_choice){
                 case 1:
                 obj.displayfromfile();
                 break;

                 case 2:
                 obj.searchfromfile();
                 break;

                 default:
                 cout<<"Invalid number"<< endl;
                } //end of switch
        }
    }


    void services :: displaydata()
    {
    services obj;
    cout<< "Name : "<< username <<endl;
    cout<< "Phone Number : "<< phoneNumber <<endl;
    cout<< "Date : "<< day << "/" << month << "/" << year << endl;
    cout<< "Customer ID : "<< custid << endl;
    cin.ignore();
    cout<< "Service : "<< service << endl;
    cin.ignore();
    cout<< "Booking number : "<< bookingno << endl;
    }



int main(){
int input;
string admin_un;
int admin_pass;



do{
        cout<<"press 1 if you're a customer"<<endl;
        cout<<"press 2 if you're an admin"<<endl;
        cout<<"Enter your choice"<<endl;
        cin>>input;

        if (cin.fail())
        {
            cout << "Invalid input. Please enter an integer." << endl;
            cin.clear();
            cin.ignore();
        }

        if(input !=1 && input !=2) {
        cout << "Invalid choice. Please enter 1 or 2." << endl;
        }

else{
     if(input==1){
    obj.customerMenu();
}
else if(input==2) {
   do{
        //entering admin username and password
cout<<"Enter admin username"<< endl;
                 cin.ignore();
                 getline(cin,admin_un);
                 //while (!(cin >> admin_un))
                 //{
                 //cout << "Invalid input. Please enter characters only." << endl;
                 //cin.clear(); // Clear the error flags
                 //cin.ignore(); // Ignore the wrong input
                 //}

                 cout<<"Enter password"<< endl;
                 cin>>admin_pass;



                if(admin_pass==101){
                cout<<endl;
                cout<<"Login successful! Welcome admin,"<< admin_un <<endl;
                }
                else{
                cout<<"Login failed. Please check your password."<< endl;
                }


}
while(admin_pass!=101);
obj.adminMenu();
}
}
}
while(input!=1 || input!=2);
}
//end of int
