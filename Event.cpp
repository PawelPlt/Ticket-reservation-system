#include <iostream>
#include <fstream>
#include <sstream>
#include "Event.h"

using namespace std;


void Event::loadMovies(movies *&tab, int &n)
{
    string path, line, help1, help2;
    ifstream file;

    path = "movies.csv";
    file.open(path);

    if (!file.is_open())
    {
        cout << "The file does not exist!";
        return;
    }

    file >> n;

    tab = new movies[n];

    getline(file, line);

    for (int i = 0; i < n; i++)
    {
        getline(file, line);
        stringstream ss(line);

        getline(ss, help1, ';');
        tab[i].number = stoi(help1);

        getline(ss, tab[i].name, ';');
        getline(ss, tab[i].genre, ';');
        getline(ss, tab[i].type, ';');
        getline(ss, tab[i].releaseDate, ';');
        getline(ss, help2, ';');
        tab[i].duration = stoi(help2);
    }

    file.close();
}

void Event::showMovies(movies *tab, int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << "\n\t MOVIE NO : " << tab[i].number << endl;
        cout << "________________________________________" << endl;
        cout << "Movie title: \t" << tab[i].name << endl;
        cout << "Genre: \t\t" << tab[i].genre << endl;
        cout << "Runtime: \t" << tab[i].duration << "min" << endl;
        cout << "Release date: \t" << tab[i].releaseDate << endl;
        cout << "Type: \t\t" << tab[i].type << endl;
        cout << "________________________________________" << endl;
        cout << endl;
    }
}


void Event::movieList2()
{

    loadMovies(tab, n);
    showMovies(tab, n);
}
