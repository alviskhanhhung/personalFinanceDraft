#include "include/Category.h"

static DynamicArray<Category> categories;

static int findCategoryIndex(int categoryId) {
    for (int i = 0; i < categories.getSize(); i++) {
        if (categories.getData(i).id == categoryId) {
            return i;
        }
    }
    return -1;
}

bool addCategory(int categoryId, const std::string& categoryName) {
    if (findCategoryIndex(categoryId) != -1) {
        return false; //duplicated ID
    }

    Category newCat;
    newCat.id = categoryId;
    newCat.name = categoryName;
    categories.push_back(newCat);
    return true;
}

bool removeCategory(int categoryId) {
    int idx = findCategoryIndex(categoryId);
    if (idx != -1) {
        return false; //ID not found
    }
    //need a dynamic array remove element function here, will be added after Dynamic Array is finished.
}