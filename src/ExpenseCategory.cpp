#include "include/Category.h"


template <typename T>
static int findListIdx(int idx, DynamicArray<T>& list) {
    for (int i = 0; i < list.getSize(); i++) {
        if (list.getData(i).idx == idx) {
            return i;
        }
    }
    return -1;
}

template <typename T>
static int getListIdxByName(const std::string& categoryName, DynamicArray<T>& list) {
    for (int i = 0; i < list.getSize(); i++) {
        if (list.getData(i).name == categoryName) {
            return i;
        }
    }
    return -1;
}

template <typename T>
bool addItemToList(DynamicArray<T>& list, int idx, std::string name) {
    if (idx <= 0 || (findListIdx(idx, list) != -1)) {
        return false;
    } 
    T newItem{idx, name};
    list.push_back(newItem);
    return true;
}

bool addCategory(DynamicArray<Category>& categories, int categoryIdx, const std::string& categoryName) {
    return addItemToList(categories, categoryIdx, categoryName);
}

bool addSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx, const std::string& subCategoryName) {
    int catIdx = findListIdx(categoryIdx, categories);
    if (catIdx == -1) return false;
    return addItemToList(categories.getData(catIdx).subCategories, subCategoryIdx, subCategoryName);
}

bool removeCategory(DynamicArray<Category>& categories, int categoryIdx) {
    int catIdx = findListIdx(categoryIdx, categories);
    if (catIdx == -1) {
        return false;
    }
    categories.deleteID(catIdx);
    return true;
}

bool removeSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx) {
    int catIdx = findListIdx(categoryIdx, categories);
    if (catIdx == -1) {
        return false;
    }
    DynamicArray<SubCategory> subs = categories.getData(categoryIdx).subCategories;
    int subIdx = findListIdx(subCategoryIdx, subs);
    if (subIdx == -1) {
        return false;
    }
    subs.deleteID(subIdx);
    return true;
}



