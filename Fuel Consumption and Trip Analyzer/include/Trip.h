#pragma once

#include<string>

using namespace std;

class Trip{
    private:
            string date;
            double startOdometer;
            double endOdometer;
            double fuelUsed;
            bool isValidDate(string date);
    
    public:
            Trip();

            Trip(string date, double startOdometer, double endOdometer, double fuelUsed);

            double calculateDistance();

            double calculateFuelEconomy();

            void display();

            string getDate() const;

            double getStartOdometer() const;

            double getEndOdometer() const;

            double getFuelUsed() const;
};