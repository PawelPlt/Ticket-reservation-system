#include <iostream>
#include <unistd.h>
#include <limits>
#include "Seats.h"
#include "Room.h"

using namespace std;

Seats::~Seats()
{
    delete[] seats;
}

void Seats::displayChoice()
{
    cout << "\nYour places: " << endl;
    for(int i = 0; i < howmany; i++)
        cout << "Row: " << seats[i].row << " Seat: " << seats[i].column << endl;
    sleep(1);
}

void Seats::reserveSeat(Room &r)
{
    cout << "\nHow many seats do you want to book?: ";
    while(!(cin >> howmany) || howmany <= 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Enter a positive number of seats: ";
    }

    seats = new SeatInfo[howmany];

    for(int i = 0; i < howmany; i++)
    {
        cout << "\nChoose seat you want to book" << endl;
        SeatInfo &seat = seats[i];

        while(true)
        {
            cout << "Row: ";
            if(!(cin >> seat.row))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input, try again!" << endl;
                continue;
            }

            cout << "Seat: ";
            if(!(cin >> seat.column))
            {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input, try again!" << endl;
                continue;
            }

            if(seat.row <= 0 || seat.row > r.rows || seat.column <= 0 || seat.column > r.columns)
            {
                cout << "Chosen place doesn't exist, please choose again!" << endl;
                continue;
            }

            if(r.room[seat.row][seat.column - 1] == 0)
            {
                cout << "Chosen place is taken, please choose again!" << endl;
                continue;
            }

            break;
        }

        r.room[seat.row][seat.column - 1] = 0;

        if(seat.row == 1)
            seat_number = seat.column;
        else
            seat_number = seat.row * r.columns + seat.column;
    }
}