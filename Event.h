#ifndef EVENT_H_INCLUDED
#define EVENT_H_INCLUDED
#include <iostream>

using namespace std;

class Event
{
private:
    struct movies
    {
        int number;
        string name;
        string genre;
        string type;
        string releaseDate;
        int duration;
    };

    movies *tab;
    int n;

private:
    int number;
    string name;
    string genre;
    int duration;
    int day, month, year;
    string type;

public:
    void addMovie(int, string, string, int, int, int, int, string);
    void show();
    void movieList();
    void loadMovies(movies *&tab, int &n);
    void showMovies(movies *tab, int n);
    void movieList2();


};


#endif // EVENT_H_INCLUDED
