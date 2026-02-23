#ifndef SEATS_H_INCLUDED
#define SEATS_H_INCLUDED
#include <iostream>
#include "Room.h"
#include "CustomTime.h"


using namespace std;

class Seats
{
public:
    struct SeatInfo
    {
        int row, column;
    };

    SeatInfo *seats;

    int howmany;
    int seat_number;


public:
    ~Seats();

    void reserveSeat(Room &r);
    void reserveSeatByDayAndTime(Time &t);
    void displayChoice();

};

#endif // SEATS_H_INCLUDED
