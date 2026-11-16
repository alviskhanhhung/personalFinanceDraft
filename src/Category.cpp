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

static int findSubcategoryIndex(int subCategoryId, int categoryId) {
    DynamicArray<SubCategory>& subs = categories.getData(categoryId).subCategories;
    for (int i = 0; i < subs.getSize(); i++) {
        if (subs.getData(i).id == subCategoryId) {
            return i;
        }
    }
    return -1;
}

bool addCategory(int categoryId, const std::string& categoryName) {
    if (categoryId <= 0 || findCategoryIndex(categoryId) != -1) {
        return false; //duplicated ID
    }

    Category newCat{categoryId, categoryName};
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

bool addSubCategory(int categoryId, int subCategoryId, const std::string& subCategoryName) {
    int catId = findCategoryIndex(categoryId);
    if (catId != -1) {
        return false; //could not find the category to add a subcategory
    }
    if (subCategoryId <= 0 || findSubcategoryIndex(subCategoryId, catId)) {
        return false; //duplicate or invalid id
    }
    SubCategory newSub{subCategoryId, subCategoryName};
    categories.getData(catId).subCategories.push_back(newSub);
    return true;
}
