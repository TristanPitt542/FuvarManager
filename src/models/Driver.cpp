#include "models/Driver.h"
#include "models/Vehicle.h"
#include <iostream>

Driver::Driver(
	int driverID,
	const std::string& driverName,
	const std::string& driverPhoneNumber,
	const std::string& driverEmail)
	: driverID(driverID),
	driverName(driverName),
	driverPhoneNumber(driverPhoneNumber),
	driverEmail(driverEmail)
{
}

Driver::~Driver() = default;

void Driver::printDriverInfo() const
{
	std::cout << "|Driver: ";
	std::cout << " Name: " << driverName << " | ";
	std::cout << " Phone Number: " << driverName << " | ";
	std::cout << " Email: " << driverName << " | ";
	std::cout << std::endl;
	std::cout << "|=============================================================================================================|" << std::endl;
}
