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

bool Driver::assignVehicle(Vehicle& vehicle)
{
    if (assignedVehicle == &vehicle)
        return false;

    assignedVehicle = &vehicle;
    return true;
}

void Driver::unassingVehicle()
{
    assignedVehicle = nullptr;
}

void Driver::printDriverInfo() const
{
    std::cout << "\n========================================\n";
    std::cout << "              DRIVER INFO\n";
    std::cout << "========================================\n";

    // Identification
    std::cout << "Driver ID:           " << driverID << '\n';
    std::cout << "Name:                " << driverName << '\n';

    // Contact
    std::cout << "\n--- Contact Information ---\n";
    std::cout << "Phone Number:        " << driverPhoneNumber << '\n';
    std::cout << "Email:               " << driverEmail << '\n';

    std::cout << "========================================\n";
}
