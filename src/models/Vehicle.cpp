#include <models/Vehicle.h>
#include <models/Driver.h>
#include <utility>
#include <iostream>
#include <iomanip>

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
    vehicleID(vehicleID),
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

bool Vehicle::assignDriver(Driver& driver)
{
    if (assignedDriver == &driver)
        return false;

    assignedDriver = &driver;
    return true;
}

void Vehicle::unassignDriver()
{
    assignedDriver = nullptr;
}

// Helpers
namespace
{
    const char* toString(EmissionStandard standard)
    {
        switch (standard)
        {
        case EmissionStandard::Euro1: return "Euro 1";
        case EmissionStandard::Euro2: return "Euro 2";
        case EmissionStandard::Euro3: return "Euro 3";
        case EmissionStandard::Euro4: return "Euro 4";
        case EmissionStandard::Euro5: return "Euro 5";
        case EmissionStandard::Euro6: return "Euro 6";
        case EmissionStandard::Euro7: return "Euro 7";
        case EmissionStandard::Euro8: return "Euro 8";
        default: return "Unknown";
        }
    }

    const char* toString(CoreVehicleClass vehicleClass)
    {
        switch (vehicleClass)
        {
        case CoreVehicleClass::Van: return "Van";
        case CoreVehicleClass::Solo7_5t: return "Solo 7.5t";
        case CoreVehicleClass::Solo12t: return "Solo 12t";
        case CoreVehicleClass::SemiTrailer40t: return "Semi-trailer 40t";
        case CoreVehicleClass::Tandem: return "Tandem";
        default: return "Unknown";
        }
    }
}

// Public
void Vehicle::printVehicleInfo() const
{
    std::cout << "\n========================================\n";
    std::cout << "              VEHICLE INFO\n";
    std::cout << "========================================\n";

    // Identification
    std::cout << "Vehicle ID:          " << vehicleID << '\n';
    std::cout << "Make:                " << vehicleMake << '\n';
    std::cout << "Licence Plate:       " << vehicleLicencePlate << '\n';

    if (!trailerLicencePlate.empty())
        std::cout << "Trailer Plate:       " << trailerLicencePlate << '\n';

    // Classification
    std::cout << "\n--- Classification ---\n";
    std::cout << "Vehicle Class:       " << toString(coreVehicleClass) << '\n';
    std::cout << "Emission Standard:   " << toString(emissionStandard) << '\n';

    // Dimensions
    std::cout << "\n--- Specifications ---\n";
    std::cout << "Internal Dimensions: "
        << internalDimensions.length << " x "
        << internalDimensions.width << " x "
        << internalDimensions.height << " cm\n";

    std::cout << "Maximum Payload:     "
        << std::fixed << std::setprecision(2)
        << maxPayload << " kg\n";

    std::cout << "Pallet Capacity:     "
        << palletCapacity << '\n';

    // Driver
    std::cout << "\n--- Assignment ---\n";

    if (assignedDriver)
        std::cout << "Assigned Driver:     Assigned\n";
    else
        std::cout << "Assigned Driver:     Unassigned\n";

    // Capabilities
    std::cout << "\n--- Capabilities ---\n";

    bool hasAnyCapability = false;

    const auto printCapability = [&](VehicleCapabilities capability, const char* name)
        {
            if (hasCapability(capability))
            {
                std::cout << "  [X] " << name << '\n';
                hasAnyCapability = true;
            }
        };

    printCapability(VehicleCapabilities::ADR, "ADR");
    printCapability(VehicleCapabilities::TailLift, "Tail Lift");
    printCapability(VehicleCapabilities::SideDoors, "Side Doors");
    printCapability(VehicleCapabilities::Moffett, "Moffett");
    printCapability(VehicleCapabilities::PalletJack, "Pallet Jack");
    printCapability(VehicleCapabilities::LoadingRamp, "Loading Ramp");
    printCapability(VehicleCapabilities::GPS, "GPS");

    if (!hasAnyCapability)
        std::cout << "  None\n";

    std::cout << "========================================\n";

    // Reset formatting
    std::cout << std::defaultfloat;
}
