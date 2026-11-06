#pragma once
#include <string>

bool addCategory(int categoryId, const std::string& categoryName); 
//function to add a new category with the given ID and name

bool addSubCategory(int categoryId, int subCategoryId, const std::string& subCategoryName);
//function to add a new subcategory with the given ID and name

bool removeCategory(int categoryId);
//function to remove a category with the given ID

bool removeSubCategory(int categoryId, int subCategoryId);
//function to remove a subcategory with the given ID