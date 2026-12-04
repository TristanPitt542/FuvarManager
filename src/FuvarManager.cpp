#include <FuvarManager.h>
#include <conio.h>
#include <iostream>

// Public


void FuvarManager::Run()
{
	Initialize();
	Print(false, true, true);
	bool assign = false;

	std::cin >> assign;

	system("cls");
	AssignDriverToVehicle(0, 0);
	Print(false, true, true);
}

void FuvarManager::Initialize()
{
	// Orders
	const Location szigethalom("Szigethalom", "", "2315", "Pest", "Hungary");
	const Location pestErzsebet("PestErzsebet", "", "1201", "Pest", "Hungary");
	const Location tokol("Tokol", "", "2314", "Pest", "Hungary");

	const Contact joe(szigethalom, "Joe", "joe@mail.com", "+36306906969");
	const Contact dick(szigethalom, "dick", "dick@mail.com", "+36687692432");
	const Contact linda(pestErzsebet, "Linda", "linda@mail.com", "+3645676576");

	// Orders
	orders.try_emplace(
		0,
		std::make_unique<FreightOrder>(
			0,
			joe,
			dick,
			50.00,
			Dimensions{ 43, 50, 42 },
			OrderType::optimised,
			FreightStatus::available,
			200.00f
		)
	);

	orders.try_emplace(
		1,
		std::make_unique<FreightOrder>(
			1,
			dick,
			joe,
			50.00,
			Dimensions{ 42, 79, 123 },
			OrderType::optimised,
			FreightStatus::available,
			10.00f
		)
	);

	orders.try_emplace(
		2,
		std::make_unique<FreightOrder>(
			2,
			joe,
			dick,
			50.00,
			Dimensions{ 43, 164, 65 },
			OrderType::home,
			FreightStatus::available,
			0.00f
		)
	);

	// Drivers
	drivers.try_emplace(
		0,
		std::make_unique<Driver>(
			0,
			"Majer Sanyi",
			"06704338765",
			"MayerS@gmail.com"
		)
	);

	// Vehicles
	vehicles.try_emplace(
		0,
		std::make_unique<Vehicle>(
			0,
			EmissionStandard::Euro6,
			CoreVehicleClass::SemiTrailer40t,
			Dimensions{ 1360, 245, 270 },
			"Mercedes-Benz",
			"ABC-123",
			"XYZ-456",
			24000.00,
			33,
			VehicleCapabilities::ADR |
			VehicleCapabilities::TailLift |
			VehicleCapabilities::GPS |
			VehicleCapabilities::PalletJack
		)
	);
}

void FuvarManager::Print(bool orders, bool drivers, bool vehicles)
{
	//Print Orders
	if (orders) {
		for (const auto& [id, order] : this->orders) {
			order->printOrderInfo();
		}
	}
	// Print Drivers
	if (drivers) {
		for (const auto& [id, driver] : this->drivers) {
			driver->printDriverInfo();
		}
	}
	// Print Vehicles
	if (vehicles) {
		for (const auto& [id, vehicle] : this->vehicles) {
			vehicle->printVehicleInfo();
		}
	}
}

bool FuvarManager::AssignDriverToVehicle(int driverID, int vehicleID)
{
	// Find the driver and vehicle
	auto driverIt = drivers.find(driverID);
	auto vehicleIt = vehicles.find(vehicleID);

	// Check that both exist
	if (driverIt == drivers.end() || vehicleIt == vehicles.end())
		return false;

	Driver& driver = *driverIt->second;
	Vehicle& vehicle = *vehicleIt->second;

	// Check that neither is already assigned
	if (driver.getVehicle() != nullptr ||
		vehicle.getAssignedDriver() != nullptr)
		return false;

	// Establish the relationship on both sides
	if (!vehicle.assignDriver(driver))
		return false;

	if (!driver.assignVehicle(vehicle))
	{
		// Roll back if the second assignment fails
		vehicle.unassignDriver();
		return false;
	}

	return true;
}
// Private
