#include <iostream>
#include <vector>
#include <stdexcept>

#include "Trip.h"
#include "FuelAnalyzer.h"
#include "FileManager.h"
#include "EfficiencyReport.h"


using namespace std;

int main()
{
    FuelAnalyzer analyzer;
    FileManager fileManager;
    EfficiencyReport report;

    analyzer.setTrips(fileManager.loadTrips("data/trips.txt"));

    int choice;

    do
    {
        cout << "\n===== Fuel Consumption & Trip Analyzer =====\n";
        cout << "1. Add Trip\n";
        cout << "2. View Analysis\n";
        cout << "3. Save Trips\n";
        cout << "4. Load Trips\n";
        cout << "5. Generate Report\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
        case 1:
        {
            string date;
            double start;
            double end;
            double fuel;

            cout << "\nEnter Date: ";
            cin >> date;

            cout << "Enter Start Odometer: ";
            cin >> start;

            cout << "Enter End Odometer: ";
            cin >> end;

            cout << "Enter Fuel Used: ";
            cin >> fuel;
            try
            {
                Trip trip(date, start, end, fuel);

                analyzer.addTrip(trip);

                cout << "Trip added successfully.\n";
            }
            catch(const invalid_argument &e)
            {
                cout << e.what() << endl;
            }

            break;
        }

        case 2:
        {
            analyzer.displayAnalysis();
            break;
        }

        case 3:
        {
            fileManager.saveTrips(analyzer.getTrips(), "data/trips.txt");
            break;
        }

        case 4:
        
        {
            analyzer.setTrips(fileManager.loadTrips("data/trips.txt"));

            cout << "\nLoaded Trips:\n";

            for(int i = 0; i < analyzer.getTrips().size(); i++)
            {
                analyzer.getTrips()[i].display();
            }

            break;
        }

        case 5:
        {
            report.generateReport(analyzer, "data/report.txt");
            break;
        }

        case 6:
        {
            cout << "Exiting Program...\n";
            break;
        }

        default:
        {
            cout << "Invalid Choice!\n";
        }
        }

    } while(choice != 6);

    fileManager.saveTrips(analyzer.getTrips(), "trips.txt");

    return 0;

}