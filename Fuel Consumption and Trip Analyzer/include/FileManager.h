#pragma once

#include <vector>
#include <string>
#include "Trip.h"

using namespace std;

class FileManager
{
public:
    void saveTrips(const vector<Trip> &trips, const string &filename);

    vector<Trip> loadTrips(const string &filename);
};