#pragma once
#include <iostream>
using namespace std;
class Error
{
	// DATA
protected:
	int statusCode;
	string message;
	string details;
public:
	// CONSTRUCTORS
	Error();
	Error(int,string,string);
	// GETTERS
	int getStatusCode();
	string getMessage();
	string getDetails();
	// PRINT ERROR DETAILS
	void printErrorDetails();
};

