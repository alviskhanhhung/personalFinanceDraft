#include "include/IncomeSource.h"
#include "include/DynamicArray.h"


static int findIncomeSourcePos(const DynamicArray<IncomeSource>& list, int id) {
    for (int i = 0; i < list.getSize(); i++) {
        if (list.getData(i).id == id) return i;
    }
    return -1;
}

bool addIncomeSource(DynamicArray<IncomeSource>& sources, int id, const std::string& name) {
    if (id <= 0 || findIncomeSourcePos(sources, id) != -1) {
        return false;
    }
    sources.push_back(IncomeSource{id, name});
    return true;
}

bool removeIncomeSource(DynamicArray<IncomeSource>& sources, int id) {
    int pos = findIncomeSourcePos(sources, id);
    if (pos == -1) return false;
    sources.deleteID(pos);
    return true;
}

bool editIncomeSource(DynamicArray<IncomeSource>& sources, int id, const std::string& newName) {
    int pos = findIncomeSourcePos(sources, id);
    if (pos == -1) return false;
    sources.getData(pos).name = newName;
    return true;
}

bool existsIncomeSource(const DynamicArray<IncomeSource>& sources, int id) {
    return findIncomeSourcePos(sources, id) != -1;
}

std::string getIncomeSourceName(const DynamicArray<IncomeSource>& sources, int id) {
    int pos = findIncomeSourcePos(sources, id);
    if (pos == -1) return "";
    return sources.getData(pos).name;
}