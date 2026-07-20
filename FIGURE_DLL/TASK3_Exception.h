#pragma once
#include<iostream>
#include"FIGURE.h"
class  ErrorCreatingFigure : public std::domain_error {
public:
	FIGURELIBRARY_API ErrorCreatingFigure(const std::string& error);
};