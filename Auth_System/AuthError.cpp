#include "AuthError.h"
#include "Error.h";
#include <iostream>;
using namespace std;
// CONSTRUCTORS
AuthError::AuthError() :Error() {}
AuthError::AuthError(int code, string msg, string det) :Error(code, msg, det) {}
// PRINT ACCESS ERROR
void AuthError::printAccessError() {
	cout << "ACCESS ERROR" << endl;
	cout << "Status Code: " << this->statusCode << endl;
	cout << "Message: " << this->message << endl;
	cout << "Details: " << this->details << endl;
}
