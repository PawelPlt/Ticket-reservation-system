#include <iostream>
#include "CustomTime.h"
#include <unistd.h>
#include <limits>


using namespace std;


void Time::displayChoice()
{
    cout << "\nYour choice: " << day << " " << hour << endl;
    sleep(1);
}


int readHourChoice(int minOption, int maxOption)
{
    int x;
    while(true)
    {
        cin >> x;

        if(cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "You entered wrong number, please choose again!: ";
        }
        else if(x < minOption || x > maxOption)
        {
            cout << "You entered wrong number, please choose again!: ";
        }
        else
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return x;
        }
    }
}


char readDayChoice(char minOption, char maxOption)
{
    char choice;
    while(true)
    {
        cin >> choice;

        if(choice < minOption || choice > maxOption)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Option doesn't exist, please choose again!: ";
        }
        else
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return choice;
        }
    }
}


void Time::chooseMovie1Time()
{
    cout << "1. Monday:     |2 pm|  |6 pm|" << endl;
    cout << "2. Tuesday:    |2 pm|  |6 pm|" << endl;
    cout << "3. Thursday    |2 pm|  |6 pm|  |9 pm|" << endl;
    cout << "4. Friday:     |2 pm|  |6 pm|  |8 pm|  |9 pm|" << endl;

    cout << "\nChoose time: ";
    char choice = readDayChoice('1','4');

    int x;

    switch(choice)
    {
        case '1':
            day = "Monday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        case '2':
            day = "Tuesday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        case '3':
            day = "Thursday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,3);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else
                hour = "9 pm";
        break;


        case '4':
            day = "Friday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 8 pm" << endl;
            cout << "4. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else if(x == 3)
                hour = "8 pm";
            else
                hour = "9 pm";
        break;

        default:
            cout << "Option doesn't exist";
    }
}


void Time::chooseMovie2Time()
{
    cout << "1. Monday:     |2 pm|  |6 pm|  |8 pm|  |9 pm|" << endl;
    cout << "2. Tuesday:    |2 pm|  |6 pm|  |8 pm|  |9 pm|" << endl;
    cout << "3. Thursday    |2 pm|  |6 pm|  |8 pm|  |9 pm|" << endl;
    cout << "4. Friday:     |2 pm|  |6 pm|  |8 pm|  |9 pm|" << endl;

    cout << "\nChoose time: ";
    char choice = readDayChoice('1','4');

    int x;

    switch(choice)
    {
        case '1':
            day = "Monday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 8 pm" << endl;
            cout << "4. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else if(x == 3)
                hour = "8 pm";
            else
                hour = "9 pm";
        break;


        case '2':
            day = "Tuesday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 8 pm" << endl;
            cout << "4. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else if(x == 3)
                hour = "8 pm";
            else
                hour = "9 pm";
        break;


        case '3':
            day = "Thursday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 8 pm" << endl;
            cout << "4. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else if(x == 3)
                hour = "8 pm";
            else
                hour = "9 pm";
        break;


        case '4':
            day = "Friday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 8 pm" << endl;
            cout << "4. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else if(x == 3)
                hour = "8 pm";
            else
                hour = "9 pm";
        break;

        default:
            cout << "Option doesn't exist";
    }
}


void Time::chooseMovie3Time()
{
    cout << "1. Monday:     |2 pm|  |6 pm|" << endl;
    cout << "2. Tuesday:    |2 pm|  |6 pm|" << endl;
    cout << "3. Wednesday   |2 pm|  |6 pm|" << endl;
    cout << "4. Friday:     |2 pm|  |6 pm|" << endl;

    cout << "\nChoose time: ";
    char choice = readDayChoice('1','4');

    int x;

    switch(choice)
    {
        case '1':
            day = "Monday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        case '2':
            day = "Tuesday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        case '3':
            day = "Wednesday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        case '4':
            day = "Friday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        default:
            cout << "Option doesn't exist";
    }
}


void Time::chooseMovie4Time()
{
    cout << "1. Monday:     |2 pm|  |6 pm|" << endl;
    cout << "2. Tuesday:    |2 pm|  |6 pm|" << endl;
    cout << "3. Thursday    |2 pm|  |6 pm|  |8 pm|  |9 pm|" << endl;;

    cout << "\nChoose time: ";
    char choice = readDayChoice('1','3');

    int x;

    switch(choice)
    {
        case '1':
            day = "Monday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        case '2':
            day = "Tuesday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "6 pm";
        break;


        case '3':
            day = "Thursday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 8 pm" << endl;
            cout << "4. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else if(x == 3)
                hour = "8 pm";
            else
                hour = "9 pm";
        break;

        default:
            cout << "Option doesn't exist";
    }
}


void Time::chooseMovie5Time()
{
    cout << "1. Thursday    |2 pm|  |8 pm|" << endl;
    cout << "2. Friday:     |2 pm|  |6 pm|  |8 pm|  |9 pm|" << endl;

    cout << "\nChoose time: ";
    char choice = readDayChoice('1','2');

    int x;

    switch(choice)
    {
        case '1':
            day = "Thursday";
            cout << "1. 2 pm" << endl;
            cout << "2. 8 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,2);
            if(x == 1)
                hour = "2 pm";
            else
                hour = "8 pm";
        break;


        case '2':
            day = "Friday";
            cout << "1. 2 pm" << endl;
            cout << "2. 6 pm" << endl;
            cout << "3. 8 pm" << endl;
            cout << "4. 9 pm" << endl;
            cout << "\nChoose hour: ";
            x = readHourChoice(1,4);
            if(x == 1)
                hour = "2 pm";
            else if(x == 2)
                hour = "6 pm";
            else if(x == 3)
                hour = "8 pm";
            else
                hour = "9 pm";
        break;


        default:
            cout << "Option doesn't exist";
    }
}

