
#include <iostream>;
using namespace std;
class User
{
	// DATA 
private:
	const string userId; // UNIQUE 
	string email;
	string firstName;
	string lastName;
	string password;
	int counter;
public:
	// CONSTRCTORS 
	User(string,string,string,string,string);
	User(); // OVERLOADING
	// SETTERS (UPDATE)
	void setEmail(string);
	void setFirstName(string);
	void setLastName(string);
	void setPassword(string);
	// GETTERS 
	string getUserId();
	string getEmail();
	string getFirstName();
	string getLastName();
	string getPassword();
	// GET FULL NAME 
	string getFullName();
	// PRINT USER DETAILS
	void printUserDetails();
	// GET SIZE 
	int getSize();
	// LOGIN 
	bool login(string, string);
};
