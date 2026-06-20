#include "FileManager.h"
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

void FileManager::saveTrips(const vector<Trip> &trips, const string &filename)
{
    ofstream file(filename, ios::out);

    if(file.is_open()==false)
    {
        cout << "Error opening file!" << endl;
        return;
    }

    for(const Trip &trip : trips)
    {
        file << trip.getDate() << " "
             << trip.getStartOdometer() << " "
             << trip.getEndOdometer() << " "
             << trip.getFuelUsed() << endl;
    }

    file.close();

    cout << "Trips saved successfully." << endl;
}

vector<Trip> FileManager::loadTrips(const string &filename)
{
    vector<Trip> trips;

    ifstream file(filename, ios::in);

    if(file.is_open()==false)
    {
        cout << "Error opening file!" << endl;
        return trips;
    }
    string line;

    while (getline(file, line))
    {
        string date;
        double start, end, fuel;

        stringstream ss(line);   // split the line

        if (ss >> date >> start >> end >> fuel)
        {
            Trip t(date, start, end, fuel);
            trips.push_back(t);
        }
        else
        {
            cout << "Skip invalid line: " << line << endl;
        }
    }

    return trips;
}