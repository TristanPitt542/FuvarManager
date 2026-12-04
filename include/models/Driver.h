#pragma once

#include <helpers/Dimensions.h>
#include <cstdint>
#include <memory>
#include <string>

class Vehicle;

// Driver Information
class Driver {
private:
	Vehicle* assignedVehicle = nullptr;
	std::string driverName;
	std::string driverPhoneNumber;
	std::string driverEmail;
	const int driverID;

public:
	Driver(int driverID, const std::string& driverName, const std::string& driverPhoneNumber, const std::string& driverEmail);
	~Driver();

	// Getters
	int getDriverID() const { return driverID; }
	const std::string& getDriverName() const { return driverName; }
	const std::string& getDriverPhoneNumber() const { return driverPhoneNumber; }
	const std::string& getDriverEmail() const { return driverEmail; }
	const Vehicle* getVehicle() const { return assignedVehicle; };

	// Setters
	void setDriverName(const std::string& newDriverName) { driverName = newDriverName; }
	void setDriverPhoneNumber(const std::string& newDriverPhoneNumber) { driverPhoneNumber = newDriverPhoneNumber; }
	void setDriverEmail(const std::string& newDriverEmail) { driverEmail = newDriverEmail; }

	bool assignVehicle(Vehicle& vehicle);
	void unassingVehicle();

	// Testing
	void printDriverInfo() const;
};