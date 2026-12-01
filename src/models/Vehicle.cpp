#include <models/Vehicle.h>
#include <models/Driver.h>
#include <utility>

Vehicle::Vehicle(
	int vehicleID,
	EmissionStandard emissionStandard,
	CoreVehicleClass coreVehicleClass,
	Dimensions internalDimensions,
	std::string vehicleMake,
	std::string vehicleLicencePlate,
	std::string vehicleTrailerLicencePlate,
	double maxPayload,
	int palletCapacity,
	VehicleCapabilities vehicleCapabilities)
	:
	assignedDriver(nullptr),
	emissionStandard(emissionStandard),
	coreVehicleClass(coreVehicleClass),
	internalDimensions(internalDimensions),
	vehicleMake(std::move(vehicleMake)),
	vehicleLicencePlate(std::move(vehicleLicencePlate)),
	trailerLicencePlate(std::move(trailerLicencePlate)),
	maxPayload(maxPayload),
	palletCapacity(palletCapacity),
	vehicleCapabilities(vehicleCapabilities)
{
}

Vehicle::~Vehicle() = default;
