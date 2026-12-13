#pragma once
#include "Error.h"
#include <iostream>;
using namespace std;
class AuthError : public Error
{
public:
	// CONSTRUCTORS
	AuthError();
	AuthError(int, string, string);
	// PRINT ACCESS ERROR 
	void printAccessError();
};

