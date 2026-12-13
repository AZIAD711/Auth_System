
#include "User.h"
#include <iostream>
using namespace std;
// CONSTRCTORS 
User::User() :userId("NULL"), email("NULL"), firstName("NULL"), lastName("NULL"), password("NULL"){}
User::User(string id, string mail, string fname, string lname, string pwd) :userId(id), email(mail), firstName(fname), lastName(lname), password(pwd) {
	counter++;
}
// SETTERS (UPDATE)
void User::setEmail(string emailParamter) {
	this->email = emailParamter;
}
void User::setPassword(string passwordParamter) {
	this->password = passwordParamter;
}
void User::setFirstName(string firstNameParamter) {
	this->firstName = firstNameParamter;
}
void User::setLastName(string lastNameParamter) {
	this->lastName = lastNameParamter;
}
// GETTERS 
string User::getEmail() {
	return this->email;
}
string User::getUserId() {
	return this->userId;
}
string User::getFirstName() {
	return this->firstName;
}
string User::getLastName() {
	return this->lastName;
}
string User::getPassword() {
	return this->password;
}
// GET FULL NAME
string User::getFullName() {
	return this->firstName + " " + this->lastName;
}
// GET SIZE
int User::getSize() {
	return counter;
}
// PRINT USER DETAILS
void User::printUserDetails() {
	cout << "User ID: " << this->userId << endl;
	cout << "Email: " << this->email << endl;
	cout << "First Name: " << this->firstName << endl;
	cout << "Last Name: " << this->lastName << endl;
	cout << "Password: " << this->password << endl;
	cout << "Full Name: " << this->getFullName() << endl;
}
// LOGIN 
bool User::login(string email, string password) {
	if(this->email == email && this->password == password) {
		return true;
	}
	return false;
}
