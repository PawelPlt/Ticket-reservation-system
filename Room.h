#ifndef ROOM_H_INCLUDED
#define ROOM_H_INCLUDED
#include <iostream>

using namespace std;

const int max_rows = 50;
const int max_columns = 10;

class Room
{
public:
    int number_of_seats;
    int rows;
    int columns;
    int room[max_rows][max_columns];

public:
    Room(int, int);
    void show();


};


#endif // ROOM_H_INCLUDED
