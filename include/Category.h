#pragma once
#include <string>
#include "DynamicArray.h"

struct SubCategory {
    int idx;
    std::string name;
};

struct Category {
    int idx;
    std:: string name;
    DynamicArray<SubCategory> subCategories;
};
bool addCategory(DynamicArray<Category>& categories, int categoryIdx, const std::string& categoryName); 
//function to add a new category with the given ID and name

bool addSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx, const std::string& subCategoryName);
//function to add a new subcategory with the given ID and name

bool removeCategory(DynamicArray<Category>& categories, int categoryIdx);
//function to remove a category with the given ID

bool removeSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx);
//function to remove a subcategory with the given ID