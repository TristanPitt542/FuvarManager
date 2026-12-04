#pragma once

#include <helpers/Dimensions.h>
#include <cstdint>
#include <memory>
#include <string>

class Driver;

enum class EmissionStandard {
	Euro1,
	Euro2,
	Euro3,
	Euro4,
	Euro5,
	Euro6,
	Euro7,
	Euro8,
};

enum class CoreVehicleClass {
	Van,
	Solo7_5t,
	Solo12t,
	SemiTrailer40t,
	Tandem
};

enum class VehicleCapabilities : std::uint8_t {
	None = 0,
	ADR = 1u << 0,
	TailLift = 1u << 1,
	SideDoors = 1u << 2,
	Moffett = 1u << 3,
	PalletJack = 1u << 4,
	LoadingRamp = 1u << 5,
	GPS = 1u << 6,
};

constexpr VehicleCapabilities operator|(VehicleCapabilities a, VehicleCapabilities b) noexcept {
	return static_cast<VehicleCapabilities>(
		static_cast<std::uint8_t>(a) | static_cast<std::uint8_t>(b)
		);
}

constexpr VehicleCapabilities operator&(VehicleCapabilities a, VehicleCapabilities b) noexcept {
	return static_cast<VehicleCapabilities>(
		static_cast<std::uint8_t>(a) & static_cast<std::uint8_t>(b)
		);
}

constexpr VehicleCapabilities operator~(VehicleCapabilities a) noexcept {
	return static_cast<VehicleCapabilities>(~static_cast<std::uint8_t>(a));
}

class Vehicle
{
private:
	Driver* assignedDriver = nullptr;
	EmissionStandard emissionStandard;
	CoreVehicleClass coreVehicleClass;
	Dimensions internalDimensions;
	std::string vehicleMake; // could be enum later
	std::string vehicleLicencePlate;
	std::string trailerLicencePlate;
	double maxPayload;
	int vehicleID;
	int palletCapacity;

	//bit flag
	VehicleCapabilities vehicleCapabilities{ VehicleCapabilities::None };

public:
	Vehicle(
		int vehicleID,
		EmissionStandard emissionStandard,
		CoreVehicleClass coreVehicleClass,
		Dimensions internalDimensions,
		std::string vehicleMake,
		std::string vehicleLicencePlate,
		std::string trailerLicencePlate,
		double maxPayload,
		int palletCapacity,
		VehicleCapabilities vehicleCapabilities = VehicleCapabilities::None
	);

	~Vehicle();

	// Getters
	int getVehicleID() const { return vehicleID; }
	const EmissionStandard getEmissionStandard() const { return emissionStandard; };
	const Dimensions getInternalDimensions() const { return internalDimensions; };
	const std::string& getVehicleMake() const { return vehicleMake; };
	const std::string& getVehicleLicencePlate() const { return vehicleLicencePlate; };
	const std::string& getTrailerLicencePlate() const { return trailerLicencePlate; };
	const double getMaxPayLoad() const { return maxPayload; };
	const int getPalletCapacity() const { return palletCapacity; };
	const Driver* getAssignedDriver() const { return assignedDriver; };

	// Capabilities
	bool hasCapability(VehicleCapabilities flag) const { return (vehicleCapabilities & flag) == flag; };
	VehicleCapabilities getCapabilities() const { return vehicleCapabilities; }

	// Setters
	void setCapability(VehicleCapabilities flag, bool enabled) {
		vehicleCapabilities = enabled ? (vehicleCapabilities | flag) : (vehicleCapabilities & ~flag);
	}

	bool assignDriver(Driver& driver);

	void unassignDriver();

	void printVehicleInfo() const;
};


