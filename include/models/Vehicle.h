#pragma once
#include <helpers/Dimensions.h>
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

class Vehicle
{
private:
	Driver* assignedDriver = nullptr;
	EmissionStandard emissionStandard;
	CoreVehicleClass coreVehicleClass;
	Dimensions internalDimensions;
	std::string vehicleMake;
	std::string vehicleLicencePlate;
	std::string vehicleTrailerLicencePlate;
	double maxPayload;
	int vehicleID;
	int palletCapacity;
	bool ADR;
	bool tailLift;
	bool sideDoors;
	bool moffett;
	bool palletJack;
	bool loadingRamp;
	bool GPS;

public:
	Vehicle(
		int vehicleID,
		EmissionStandard emissionStandard,
		CoreVehicleClass coreVehicleClass,
		Dimensions internalDimensions,
		std::string vehicleMake,
		std::string vehicleLicencePlate,
		std::string vehicleTrailerLicencePlate,
		double maxPayload,
		int palletCapacity,
		bool ADR,
		bool tailLift,
		bool sideDoors,
		bool moffett,
		bool palletJack,
		bool loadingRamp,
		bool GPS
	);

	~Vehicle() = default;
};