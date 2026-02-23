#include <iostream>
#include "Ticket.h"
#include <ctime>
#include <cstdlib>
#include "Customer.h"
#include "TicketBookingSystem.h"


using namespace std;

Ticket::Ticket(int base)
{
    ticketNo = 0;
    totalPrice = 0;
    howmanyDiscounts = 0;
    basePrice = base;
    discountPrice = 0.7 * base;
}

int Ticket::getTicketNo()
{
    return ticketNo;
}

void Ticket::showPrice()
{
    cout << "\nTicket prices: " << endl;
    cout << "1. Normal ticket: " << basePrice << " zl" << endl;
    cout << "2. Discounted (children, students, seniors): " << discountPrice << " zl" << endl;
    cout << "\nRemember! If you choose option 2 you have to show a document entitling you to the discount." << endl;
}

void Ticket::createTicket(Seats &s)
{
    totalPrice = 0;
    howmanyDiscounts = 0;

    cout << "\nChoose type of ticket:" << endl;
    cout << "1. Normal" << endl;
    cout << "2. Discounted (children, students, seniors)" << endl;
    cout << "\nRemember! If you choose option 2 you have to show a document entitling you to the discount." << endl;

    for(int i = 1; i <= s.howmany; i++)
    {
        int choice = 0;
        while(true)
        {
            cout << "Choose type of ticket number " << i << ": ";
            if(cin >> choice && (choice == 1 || choice == 2))
                break;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "There is no such option, choose again!: ";
        }

        if(choice == 1)
            totalPrice += basePrice;
        else
        {
            totalPrice += discountPrice;
            howmanyDiscounts += 1;
        }
    }

    cout << "\nTotal price: " << totalPrice << endl;

    load();

    cout << "\nTotal price: " << totalPrice << endl;
    cout << "Press 1 to accept the price and pay" << endl;
    cout << "To cancel press any other key: ";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    string line;
    getline(cin, line);

    if(line == "1")
    {
        srand(time(NULL));
        ticketNo = rand() % 90000 + 10000;
        cout << "You have successfully bought the ticket" << endl;
    }
    else
    {
        ticketNo = 0;
        cout << "Purchase cancelled." << endl;
    }
}


void Ticket::showTicket(Seats &s)
{
    cout << "______________________________________________" << endl;
    cout << "\t\tCINEMA XYZ" << endl;
    cout << "----------------------------------------------" << endl;
    cout << "\t\tTicket no: " << ticketNo << endl;
    cout << "----------------------------------------------" << endl;
    cout << "Owners details: " << endl;
    show();
    cout << "----------------------------------------------" << endl;
    s.displayChoice();
    cout << "______________________________________________" << endl;
    cout << "Information for the staff: " << howmanyDiscounts << " discounts tickets" << endl;
}

