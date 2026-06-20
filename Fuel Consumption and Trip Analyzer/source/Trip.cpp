#include "Trip.h"
#include <iostream>
#include <stdexcept>

using namespace std;

bool Trip::isValidDate(string date)
{
    if(date.length() != 10)
        return false;

    int day = stoi(date.substr(0, 2));
    int month = stoi(date.substr(3, 2));
    int year = stoi(date.substr(6, 4));

    if(month < 1 || month > 12)
        return false;

    if(day < 1 || day > 31)
        return false;

    if((month == 4 || month == 6 || month == 9 || month == 11) && day > 30)
        return false;

    if(month == 2 && day > 28)
        return false;

    return true;
}

Trip::Trip()
{
    date = "";
    startOdometer = 0.0;
    endOdometer = 0.0;
    fuelUsed = 0.0;
}

Trip::Trip(string date, double start, double end, double fuel)
{
    if(!isValidDate(date))
    {
        throw invalid_argument ("Invalid Date");
    }   
     
    if(end<=start)
    {
        throw invalid_argument ("End odometer must be greater than start odometer");
    }

    if(fuel<=0)
    {
        throw invalid_argument ("Fuel must be greater than zero");
    }

    this->date=date;
    this->startOdometer=start;
    this->endOdometer=end;
    this->fuelUsed=fuel;

}

string Trip::getDate() const
{
    return date;
}

double Trip::getStartOdometer() const
{
    return startOdometer;
}

double Trip::getEndOdometer() const
{
    return endOdometer;
}

double Trip::getFuelUsed() const
{
    return fuelUsed;
}

double Trip::calculateDistance()
{
    return endOdometer-startOdometer;
}

double Trip::calculateFuelEconomy()
{
    return calculateDistance()/fuelUsed;
}

void Trip::display()
{
    cout << "\n----- Trip Details -----\n";

    cout << "Date: " << date << endl;
    cout << "Start Odometer: " << startOdometer << " km" << endl;
    cout << "End Odometer: " << endOdometer << " km" << endl;
    cout << "Fuel Used: " << fuelUsed << " L" << endl;
    cout << "Distance: " << calculateDistance() << " km" << endl;
    cout << "Fuel Economy: "<< calculateFuelEconomy() << " km/L" << endl;
}