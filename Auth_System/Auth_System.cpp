// Auth_System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>;
#include "User.h"
#include "AuthError.h"
using namespace std;

int main()
{
	// Create a User object
	User user("1", "john.doe@example.com", "John", "Doe", "password123");
	if (user.login("john.doe@example.com", "password")) {
		cout << "Login successful!" << endl;
	}
	else {
		AuthError authError(401, "Unauthorized", "Invalid email or password");
		AuthError authError2;
		authError2.printAccessError();
	}
	//User user2;
	//cout << "OLD PASSWORD: " << user.getPassword() << endl;
	// UPDATE PASSWORD 
	//user.setPassword("123");
	//cout << "NEW PASSWORD: " << user.getPassword() << endl;
	// Print user details
	//user.printUserDetails();

	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
