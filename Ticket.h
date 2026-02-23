#ifndef TICKET_H_INCLUDED
#define TICKET_H_INCLUDED
#include <iostream>
#include "Customer.h"
#include "Seats.h"


using namespace std;

class Ticket : public Customer
{
private:
    int ticketNo;
    string type;
    float totalPrice;
    float basePrice;
    float discountPrice;
    int howmanyDiscounts;

public:
    Ticket(int);
    int getTicketNo();
    void createTicket(Seats &s);
    void showPrice();
    void showTicket(Seats &s);


};


#endif // TICKET_H_INCLUDED
