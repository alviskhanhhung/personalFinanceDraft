#include "include/Category.h"


template <typename T>
static int getListIdx(int idx, DynamicArray<T>& list) {
    int n = list.getSize();
    for (int i = 0; i < n; i++) {
        if (list.getData(i).idx == idx) {
            return i;
        }
    }
    return -1;
}
template <typename T>
static int getListIdxByName(const std::string& categoryName, DynamicArray<T>& list) {
    int n = list.getSize();
    for (int i = 0; i < n; i++) {
        if (list.getData(i).name == categoryName) {
            return i;
        }
    }
    return -1;
}
template <typename T>
bool addItemToList(DynamicArray<T>& list, int idx, std::string name) {
    if (idx <= 0 || (getListIdx(idx, list) != -1)) {
        return false;
    } 
    T newItem{idx, name};
    list.push_back(newItem);
    return true;
}
bool addCategory(DynamicArray<Category>& categories, int categoryIdx, const std::string& categoryName, CategoryType type) {
    if (!addItemToList(categories, categoryIdx, categoryName)) {
        return false;
    }
    categories.getData(categories.getSize() - 1).type = type;
    return true;
}
bool addSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx, const std::string& subCategoryName) {
    int catIdx = getListIdx(categoryIdx, categories);
    if (catIdx == -1) return false;
    return addItemToList(categories.getData(catIdx).subCategories, subCategoryIdx, subCategoryName);
}
bool renameCategory(DynamicArray<Category>& categories, int categoryIdx, const std::string& newName) {
    int catIdx = getListIdx(categoryIdx, categories);
    if (catIdx == -1) {
        return false;
    }
    categories.getData(catIdx).name = newName;
    return true;
}
bool removeCategory(DynamicArray<Category>& categories, int categoryIdx) {
    int catIdx = getListIdx(categoryIdx, categories);
    if (catIdx == -1) {
        return false;
    }
    categories.deleteID(catIdx);
    return true;
}
bool removeSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx) {
    int catIdx = getListIdx(categoryIdx, categories);
    if (catIdx == -1) {
        return false;
    }
    DynamicArray<SubCategory>& subs = categories.getData(catIdx).subCategories;
    int subIdx = getListIdx(subCategoryIdx, subs);
    if (subIdx == -1) {
        return false;
    }
    subs.deleteID(subIdx);
    return true;
}
bool renameSubcategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx, const std::string& newName) {
    int catIdx = getListIdx(categoryIdx, categories);
    if (catIdx == -1 || newName.empty()) {
        return false;
    }
    DynamicArray<SubCategory>& subs = categories.getData(catIdx).subCategories;
    int subIdx = getListIdx(subCategoryIdx, subs);
    if (subIdx == -1) {
        return false;
    }
    subs.getData(subIdx).name = newName;
    return true;
}
int getCategoryIdxByName(DynamicArray<Category>& list, const std::string& categoryName) {
    int idx = getListIdxByName(categoryName, list);
    return (idx == -1) ? -1 : list.getData(idx).idx;
}
std::string getCategoryNameByIdx(DynamicArray<Category>& list, int categoryIdx) {
    int idx = getListIdx(categoryIdx, list);
    return (idx == -1) ? "Unknown" : list.getData(idx).name;
}
std::string getSubCategoryNameByIdx(DynamicArray<Category>& list, int categoryIdx, int subCategoryIdx) {
    int catIdx = getListIdx(categoryIdx, list);
    if (catIdx == -1) return "Unknown";
    DynamicArray<SubCategory>& subs = list.getData(catIdx).subCategories;
    int subIdx = getListIdx(subCategoryIdx, subs);
    return (subIdx == -1) ? "Unknown" : subs.getData(subIdx).name;
}

