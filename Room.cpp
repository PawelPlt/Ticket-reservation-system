#include <iostream>
#include "Room.h"

using namespace std;


Room::Room(int r, int c)
{
    rows = r;
    columns = c;
    number_of_seats = r * c;

    for (int i = 1; i <= rows; i++)
    {
        int m = 1;
        for (int j = 1; j <= columns; j++)
        {
            room[i][j - 1] = m;
            m++;
        }
        m = 1;
    }
}

void Room::show()
{
    int r = 1;
    cout << "\n\t        SCREEN \t" << endl;
    cout << "\t---------------------";
    cout << endl << endl;
    for (int i = 1; i <= rows; i++)
    {
        cout << "[Row " << r <<"]: ";
        r++;

        for (int j = 1; j <= columns; j++)
        {
            cout << room[i][j - 1] << " ";
        }
        cout << endl;
    }
    cout << "Legend: 0 - The seats is taken" << endl;
}

