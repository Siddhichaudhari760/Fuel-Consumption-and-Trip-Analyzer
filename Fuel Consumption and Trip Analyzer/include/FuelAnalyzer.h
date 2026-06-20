#pragma once

#include <vector>
#include "Trip.h"

using namespace std;

class FuelAnalyzer{
    private:
            vector<Trip> trips;                
    
    public:
            void addTrip(const Trip &t);

            double getTotalDistance();

            double getTotalFuelUsed();

            double getAverageFuelEconomy();

            void displayAnalysis();

            vector<Trip> getTrips();

            void setTrips(const vector<Trip>& trips);
};
