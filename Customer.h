#ifndef CUSTOMER_H_INCLUDED
#define CUSTOMER_H_INCLUDED
#include <iostream>

using namespace std;

class Customer
{
protected:
    string first_name, last_name;
    string phone_number;
    string email;
    string id;

public:
    void load();
    void show();


};


#endif // CUSTOMER_H_INCLUDED
