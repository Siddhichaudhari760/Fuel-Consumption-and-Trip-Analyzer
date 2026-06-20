#pragma once

#include <string>
#include "FuelAnalyzer.h"

using namespace std;

class EfficiencyReport
{
public:
    void generateReport(FuelAnalyzer &analyzer, const string &filename);
};