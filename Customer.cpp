#include <iostream>
#include "Customer.h"

using namespace std;

void Customer::load()
{
    cout << "\nEnter your first name: "; cin >> first_name;
    cout << "Enter your last name: "; cin >> last_name;
    cout << "Enter your phone number: "; cin >> phone_number;
    cout << "Enter your email: "; cin >> email;
    cout << "Enter your id number: "; cin >> id;

    while(id.length() != 7 || phone_number.length() != 9)
    {
        if(id.length() != 7)
        {
            cout << "Given id number is incorrect! It has to have 7 digits" << endl;
            cout << "Please enter the correct id number: "; cin >> id;
        }
        else if(phone_number.length() != 9)
        {
            cout << "Given phone number is incorrect! It has to have 9 digits" << endl;
            cout << "Please enter the correct phone number: "; cin >> phone_number;
        }
    }
}

void Customer::show()
{
    cout << "First name: \t" << first_name << endl;
    cout << "Last name: \t" << last_name << endl;
    cout << "Phone number: \t" << phone_number << endl;
    cout << "Email: \t\t" << email << endl;
    cout << "Id number: \t" << id << endl;
}
