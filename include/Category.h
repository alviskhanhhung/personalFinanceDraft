#pragma once
#include <string>
#include "DynamicArray.h"
#include <iostream>
enum CategoryType {
    EXPENSE = 0,
    INCOME = 1
};
struct SubCategory {
    int idx;
    std::string name;
};

struct Category {
    int idx;
    std:: string name;
    DynamicArray<SubCategory> subCategories;
    CategoryType type = EXPENSE;
};
bool addCategory(DynamicArray<Category>& categories, int categoryIdx, const std::string& categoryName, CategoryType type); 
//function to add a new category with the given ID and name
bool addSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx, const std::string& subCategoryName);
//function to add a new subcategory with the given ID and name
bool removeCategory(DynamicArray<Category>& categories, int categoryIdx);
//function to remove a category with the given ID
bool removeSubCategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx);
//function to remove a subcategory with the given ID
bool renameCategory(DynamicArray<Category>& categories, int categoryIdx, const std::string& newName);
bool renameSubcategory(DynamicArray<Category>& categories, int categoryIdx, int subCategoryIdx, const std::string& newName);
int getCategoryIdxByName(DynamicArray<Category>& list, const std::string& categoryName);
std::string getCategoryNameByIdx(DynamicArray<Category>& list, int categoryIdx);
std::string getSubCategoryNameByIdx(DynamicArray<Category>& list, int categoryIdx, int subCategoryIdx);