#pragma once
#include <string>
#include "DynamicArray.h"

struct IncomeSource {
    int id;
    std::string name;
};

bool addIncomeSource(DynamicArray<IncomeSource>& sources, int id, const std::string& name);
// add a new income source with the given ID and name

bool removeIncomeSource(DynamicArray<IncomeSource>& sources, int id);
// remove the income source with the given ID
