#include "FuelAnalyzer.h"
#include <iostream>

using namespace std;

void FuelAnalyzer::addTrip(const Trip &t)
{
    trips.push_back(t);
} 

double FuelAnalyzer::getTotalDistance()
{
    double total=0;
    for(int i=0; i<trips.size(); i++)
    {
        total+=trips[i].calculateDistance();
    }
    return total;
}

double FuelAnalyzer::getTotalFuelUsed()
{
    double total = 0;

    for (int i = 0; i < trips.size(); i++)
    {
        total += trips[i].getFuelUsed();
    }

    return total;
}

double FuelAnalyzer::getAverageFuelEconomy()
{
    if(getTotalFuelUsed() == 0)
    {
        return 0;
    }

    return getTotalDistance() / getTotalFuelUsed();
}

void FuelAnalyzer::displayAnalysis()
{
    cout << "\n----- Analysis -----\n";

    cout << "Total Trips: " << trips.size()  << endl;

    cout << "Total Distance: " << getTotalDistance() << " km"<< endl;

    cout << "Total Fuel Used: " << getTotalFuelUsed() << " L" << endl;

    cout << "Average Fuel Economy: " << getAverageFuelEconomy() << " km/L" << endl;
}

vector<Trip> FuelAnalyzer::getTrips()
{
    return trips;
}

void FuelAnalyzer::setTrips(const vector<Trip> &trips)
{
    this->trips = trips;
}