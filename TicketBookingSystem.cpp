#include <iostream>
#include <limits>
#include "TicketBookingSystem.h"
#include "Event.h"
#include "Room.h"
#include "Seats.h"
#include "CustomTime.h"
#include "Ticket.h"
#include <string>

using namespace std;

void mainMenu();

TicketBookingSystem::TicketBookingSystem()
{
    mainMenu();
}

void waitEnter()
{
    cout << "\nPress enter to return to the menu...";
    string tmp;
    getline(cin, tmp);
}

void mainMenu()
{
    Event e1;
    Ticket t1(24);
    Seats s;
    Time m;

    Room r1(5,10);
    Room r2(20,10);
    Room r3(7,10);
    Room r4(12,10);
    Room r5(15,10);

    while(true)
    {
        cout << "=========================================" << endl;
        cout << "|\t Welcome to XYZ Cinema\t\t|" << endl;
        cout << "=========================================" << endl;
        cout << "\n\t\tMENU:\n" << endl;

        cout << "Press 1 to book a ticket" << endl;
        cout << "Press 2 to view your tickets" << endl;
        cout << "Press 3 to view price of tickets" << endl;
        cout << "Press 4 to show movies list" << endl;
        cout << "Press 5 to exit" << endl;
        cout << "\n_________________________________________" << endl;

        char choice;
        cout << "\nEnter your choice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch(choice)
        {
            case '1':
            {
                cout << "\nBooking: " << endl;
                e1.movieList2();

                char nextChoice;
                Seats tempSeats;

                while(true)
                {
                    cout << "Choose movie you want to watch: ";
                    cin >> nextChoice;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << endl;

                    if(nextChoice >= '1' && nextChoice <= '5')
                    {
                        Room* currentRoom = nullptr;

                        if(nextChoice == '1') currentRoom = &r1;
                        else if(nextChoice == '2') currentRoom = &r2;
                        else if(nextChoice == '3') currentRoom = &r3;
                        else if(nextChoice == '4') currentRoom = &r4;
                        else if(nextChoice == '5') currentRoom = &r5;

                        int** backupRoom = new int*[currentRoom->rows];
                        for(int i = 0; i < currentRoom->rows; i++)
                        {
                            backupRoom[i] = new int[currentRoom->columns];
                            for(int j = 0; j < currentRoom->columns; j++)
                                backupRoom[i][j] = currentRoom->room[i][j];
                        }

                        if(nextChoice == '1') m.chooseMovie1Time();
                        else if(nextChoice == '2') m.chooseMovie2Time();
                        else if(nextChoice == '3') m.chooseMovie3Time();
                        else if(nextChoice == '4') m.chooseMovie4Time();
                        else if(nextChoice == '5') m.chooseMovie5Time();

                        m.displayChoice();
                        currentRoom->show();
                        tempSeats.reserveSeat(*currentRoom);
                        tempSeats.displayChoice();
                        currentRoom->show();

                        t1.createTicket(tempSeats);

                        if(t1.getTicketNo() == 0)
                            for(int i = 0; i < currentRoom->rows; i++)
                                for(int j = 0; j < currentRoom->columns; j++)
                                    currentRoom->room[i][j] = backupRoom[i][j];

                        for(int i = 0; i < currentRoom->rows; i++)
                            delete[] backupRoom[i];
                        delete[] backupRoom;

                        break;
                    }
                    else
                    {
                        cout << "This option doesn't exist! Choose again." << endl;
                    }
                }

                waitEnter();
            }
            break;

            case '2':
                if(t1.getTicketNo() == 0)
                    cout << "THERE ARE NO TICKETS!" << endl;
                else
                    t1.showTicket(s);
                waitEnter();
            break;

            case '3':
                t1.showPrice();
                waitEnter();
            break;

            case '4':
                cout << "Movies list: " << endl;
                e1.movieList2();
                waitEnter();
            break;

            case '5':
                exit(0);
            break;

            default:
                cout << "\nThere is no such option!" << endl;
                waitEnter();
        }

        cout << endl;
    }
}