#pragma once
#include <string>
#include "include/DynamicArray.h"

struct IncomeSource {
    int id;
    std::string name;
};

bool addIncomeSource(DynamicArray<IncomeSource>& sources, int id, const std::string& name);
// add a new income source with the given ID and name

bool removeIncomeSource(DynamicArray<IncomeSource>& sources, int id);
// remove the income source with the given ID

bool editIncomeSource(DynamicArray<IncomeSource>& sources, int id, const std::string& newName);
// edit the name of the income source with the given ID

bool existsIncomeSource(const DynamicArray<IncomeSource>& sources, int id);
//check whether the income source with the given ID exists

std::string getIncomeSourceName(const DynamicArray<IncomeSource>& sources, int id);
//return the name of the income source with the given ID, or an empty string if it does not exist
