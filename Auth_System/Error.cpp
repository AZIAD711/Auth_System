#include "Error.h"
// CONSTRUCTORS
Error::Error():statusCode(400), message("ERROR"), details("N/A"){}

Error::Error(int code, string msg, string det):statusCode(code), message(msg), details(det){}
// GETTERS
int Error::getStatusCode() {
	return this->statusCode;
}
string Error::getMessage() {
	return this->message;
}
string Error::getDetails() {
	return this->details;
}
// PRINT ERROR DETAILS
void Error::printErrorDetails() {
	cout << "Status Code: " << this->statusCode << endl;
	cout << "Message: " << this->message << endl;
	cout << "Details: " << this->details << endl;
}