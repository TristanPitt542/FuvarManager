#include <models/Vehicle.h>
#include <models/Driver.h>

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
	bool ADR,
	bool tailLift,
	bool sideDoors,
	bool moffett,
	bool palletJack,
	bool loadingRamp,
	bool GPS)
	: 
	vehicleID(vehicleID), 
	emissionStandard(emissionStandard),
	coreVehicleClass(coreVehicleClass),
	internalDimensions(internalDimensions),
	vehicleMake(vehicleMake),
	vehicleLicencePlate(vehicleLicencePlate),
	vehicleTrailerLicencePlate(vehicleTrailerLicencePlate),
	maxPayload(maxPayload),
	palletCapacity(palletCapacity),
	ADR(ADR),
	tailLift(tailLift),
	sideDoors(sideDoors),
	moffett(moffett),
	palletJack(palletJack),
	loadingRamp(loadingRamp),
	GPS(GPS)
{
}