#include "EfficiencyReport.h"
#include <fstream>
#include <iostream>

using namespace std;

void EfficiencyReport::generateReport(FuelAnalyzer &analyzer, const string &filename)
{
    ofstream file(filename, ios::out);

    if(file.is_open()==false)
    {
        cout << "Error creating report!" << endl;
        return;
    }

    double avgEconomy = analyzer.getAverageFuelEconomy();

    string rating;

    if(avgEconomy >= 20)
    {
        rating = "Excellent";
    }
    else if(avgEconomy >= 15)
    {
        rating = "Good";
    }
    else
    {
        rating = "Poor";
    }

    file << "===== FUEL EFFICIENCY REPORT =====" << endl << endl;

    file << "Total Distance: " << analyzer.getTotalDistance() << " km" << endl;

    file << "Total Fuel Used: " << analyzer.getTotalFuelUsed() << " L" << endl;

    file << "Average Fuel Economy: " << avgEconomy << " km/L" << endl;

    file << "Efficiency Rating: " << rating << endl;

    file.close();

    cout << "Report generated successfully."<< endl;
}